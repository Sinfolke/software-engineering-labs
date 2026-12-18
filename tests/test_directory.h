#pragma once

#include <filesystem>
#include <fstream>
#include <random>
#include <stdexcept>
#include <string>
#include <string_view>
#include <system_error>
#include <utility>

class TestDirectory {
public:
    TestDirectory() {
        const auto temp = std::filesystem::temp_directory_path();
        std::random_device random;
        for (int attempt = 0; attempt < 10; ++attempt) {
            auto directory = temp / ("calculator-test-" + std::to_string(random()));
            if (std::filesystem::create_directory(directory)) {
                path = std::move(directory);
                return;
            }
        }
        throw std::runtime_error("Could not create a temporary calculator test directory");
    }

    ~TestDirectory() {
        std::error_code ignored;
        std::filesystem::remove_all(path, ignored);
    }

    TestDirectory(const TestDirectory&) = delete;
    TestDirectory& operator=(const TestDirectory&) = delete;

    std::filesystem::path file(std::string_view name) const {
        return path / name;
    }

    std::filesystem::path write_file(std::string_view name, std::string_view content) const {
        const auto target = file(name);
        std::ofstream output(target);
        output << content;
        output.close();
        if (!output) {
            throw std::runtime_error("Could not write calculator test " + target.string());
        }
        return target;
    }

private:
    std::filesystem::path path;
};
