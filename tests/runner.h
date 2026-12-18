#pragma once

#include <condition_variable>
#include <exception>
#include <mutex>
#include <string>
#include <string_view>
#include <thread>

class Runner {
public:
    Runner();
    ~Runner();

    Runner(const Runner&) = delete;
    Runner& operator=(const Runner&) = delete;

    void write(std::string_view input);
    std::string read_until(std::string_view marker);
    std::string read_all();
    void close_input();
    void wait();

private:
    class InputBuffer;
    class OutputBuffer;
    void run();

    std::mutex mutex_;
    std::condition_variable changed_;
    std::string input_;
    std::string output_;
    bool input_closed_ = false;
    bool finished_ = false;
    std::exception_ptr error_;
    std::thread worker_;
};
