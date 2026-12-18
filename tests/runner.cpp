#include "runner.h"

#include "interface.h"

#include <chrono>
#include <istream>
#include <ostream>
#include <stdexcept>
#include <streambuf>
#include <utility>

namespace {
constexpr auto io_timeout = std::chrono::seconds(5);
}

class Runner::InputBuffer : public std::streambuf {
public:
    explicit InputBuffer(Runner& runner) : runner_(runner) {}

private:
    int_type underflow() override {
        std::unique_lock lock(runner_.mutex_);
        runner_.changed_.wait(lock, [this] {
            return runner_.input_closed_ || !runner_.input_.empty();
        });
        if (runner_.input_.empty()) {
            return traits_type::eof();
        }

        // Keep the bytes in worker-owned storage while the stream reads them.
        chunk_.clear();
        chunk_.swap(runner_.input_);
        setg(chunk_.data(), chunk_.data(), chunk_.data() + chunk_.size());
        return traits_type::to_int_type(*gptr());
    }

    Runner& runner_;
    std::string chunk_;
};

class Runner::OutputBuffer : public std::streambuf {
public:
    explicit OutputBuffer(Runner& runner) : runner_(runner) {}

private:
    std::streamsize xsputn(const char* data, std::streamsize size) override {
        {
            std::lock_guard lock(runner_.mutex_);
            runner_.output_.append(data, static_cast<std::size_t>(size));
        }
        runner_.changed_.notify_all();
        return size;
    }

    int_type overflow(int_type value) override {
        if (!traits_type::eq_int_type(value, traits_type::eof())) {
            const char character = traits_type::to_char_type(value);
            xsputn(&character, 1);
        }
        return traits_type::not_eof(value);
    }

    Runner& runner_;
};

Runner::Runner() : worker_(&Runner::run, this) {}

Runner::~Runner() {
    close_input();
    if (worker_.joinable()) {
        worker_.join();
    }
}

void Runner::run() {
    std::exception_ptr error;
    try {
        InputBuffer input_buffer(*this);
        OutputBuffer output_buffer(*this);
        std::istream input(&input_buffer);
        std::ostream output(&output_buffer);
        input.exceptions(std::ios::badbit);
        output.exceptions(std::ios::badbit);
        enter(input, output);
    } catch (...) {
        error = std::current_exception();
    }

    {
        std::lock_guard lock(mutex_);
        error_ = error;
        finished_ = true;
    }
    changed_.notify_all();
}

void Runner::write(std::string_view input) {
    {
        std::lock_guard lock(mutex_);
        if (input_closed_ || finished_) {
            throw std::logic_error("Calculator input is closed");
        }
        input_.append(input);
    }
    changed_.notify_all();
}

std::string Runner::read_until(std::string_view marker) {
    std::unique_lock lock(mutex_);
    if (!changed_.wait_for(lock, io_timeout, [&] {
            return finished_ || output_.find(marker) != std::string::npos;
        })) {
        throw std::runtime_error("Timed out waiting for calculator output '" + std::string(marker) + "'");
    }

    const auto position = output_.find(marker);
    if (position == std::string::npos) {
        if (error_) {
            std::rethrow_exception(error_);
        }
        throw std::runtime_error("Calculator finished before printing '" + std::string(marker) + "'");
    }

    const auto end = position + marker.size();
    auto result = output_.substr(0, end);
    output_.erase(0, end);
    return result;
}

std::string Runner::read_all() {
    std::unique_lock lock(mutex_);
    if (!changed_.wait_for(lock, io_timeout, [this] { return finished_; })) {
        throw std::runtime_error("Timed out waiting for the calculator to finish");
    }
    if (error_) {
        std::rethrow_exception(error_);
    }
    return std::exchange(output_, {});
}

void Runner::close_input() {
    {
        std::lock_guard lock(mutex_);
        input_closed_ = true;
    }
    changed_.notify_all();
}

void Runner::wait() {
    close_input();
    if (worker_.joinable()) {
        worker_.join();
    }
    if (error_) {
        std::rethrow_exception(error_);
    }
}
