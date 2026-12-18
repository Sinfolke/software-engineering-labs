#include <cctype>
#include <cmath>
#include <fstream>
#include <iostream>
#include <array>
#include <charconv>
#include <cstdlib>
#include <initializer_list>
#include <limits>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <utility>
#include <vector>
#include "interface.h"
#include "algorithm.h"
namespace {
void clear_screen() {
#ifdef _WIN32
    std::system("cls");
#else
    std::system("clear");
#endif
}
class Session {
public:
    Session(std::istream& input, std::ostream& output, void (*clear)() = nullptr)
        : input(input), output(output), clear(clear) {}

    void run();

private:
    static constexpr int unset = std::numeric_limits<int>::max();

    std::istream& input;
    std::ostream& output;
    void (*clear)();
    int x_start = unset;
    int x_end = unset;
    int step = unset;
    int n = unset;
    double calc_result = std::nan("");
    std::vector<double> results;

    template <std::size_t N, typename T>
    auto parse_argument_list(std::string_view line);
    template <std::size_t N, typename T>
    auto parse_argument_list_input();
    void render(const char* header, const char* menu_name,
                std::initializer_list<const char*> options, bool top_level = false);
    auto account_choice();
    void wait();
    bool output_to_file(const char* param);
    bool read_input_file(const char* param);
    bool take_input();
};

template <std::size_t N, typename T>
auto Session::parse_argument_list(std::string_view line) {
    std::array<T, N> values;
    if constexpr (std::is_arithmetic_v<T>) {
        values.fill(std::numeric_limits<T>::max());
    } else {
        values.fill(T{});
    }

    std::size_t count = 0;
    bool first_token = true;
    const char* ptr = line.data();
    const char* end = line.data() + line.size();

    while (ptr < end && count < N) {
        while (ptr < end && std::isspace(static_cast<unsigned char>(*ptr))) {
            ++ptr;
        }

        if (ptr == end) break;

        if constexpr (std::is_convertible_v<std::string_view, T> ||
                      std::is_same_v<T, std::string>) {
            const char* token_start = ptr;
            while (ptr < end && !std::isspace(static_cast<unsigned char>(*ptr))) {
                ++ptr;
            }
            std::string_view token(token_start, ptr - token_start);
            values[count++] = T(token);
            if constexpr (std::is_same_v<T, std::string>) {
                if (first_token && count < N) {
                    while (ptr < end && std::isspace(static_cast<unsigned char>(*ptr))) {
                        ++ptr;
                    }
                    if (ptr < end) {
                        values[count++] = std::string(ptr, end);
                        break;
                    }
                }
            }
            first_token = false;
        }
        else if constexpr (std::is_arithmetic_v<T>) {
            T value{};
            auto [next_ptr, ec] = std::from_chars(ptr, end, value);

            if (ec == std::errc{} && next_ptr != ptr &&
                (next_ptr == end || std::isspace(static_cast<unsigned char>(*next_ptr)))) {
                values[count++] = value;
                ptr = next_ptr;
            } else {
                // Skip invalid token and display warning
                const char* token_start = ptr;
                while (ptr < end && !std::isspace(static_cast<unsigned char>(*ptr))) {
                    ++ptr;
                }
                output << "Warning: invalid numeric token '"
                          << std::string_view(token_start, ptr - token_start)
                          << "'\n";
            }
        }
    }

    return values;
}

template <std::size_t N, typename T>
auto Session::parse_argument_list_input() {
    std::string line;

    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }

        if (!line.empty()) {
            return parse_argument_list<N, T>(line);
        }
    }

    std::array<T, N> values;
    values.fill(T{});
    return values;
}

/*
 * Renders statically, at compile time. So we avoid dynamic allocations
*/
void Session::render(const char* header, const char* menu_name,
                     std::initializer_list<const char*> options, bool top_level) {
    if (clear) {
        clear();
    }

    output << "==========================================" << '\n';
    output << '\n' << "---" << header << "---" << '\n' << '\n';
    output << "This program performs formula calculation from lab task 4\n"
             "Choose an option using number. File input and output require additional argument (file name) without quotes\n"
             "When entering input form file, it must be space-separated. \n"
             "Follow further instructions on invalid input combinations\n"
             "\n\n"
    ;
    output << "--" << menu_name << "--" << '\n';
    output << (top_level ? "0: Exit program" : "0: return back") << std::endl;
    std::size_t i = 1;
    for (const auto &opt : options) {
        output << i << ": " << opt << std::endl;
        ++i;
    }
    output << "==========================================" << '\n';
    // explicitly flush
    std::flush(output);
}
auto Session::account_choice() {
    output << "Your choice: ";
    auto [choice, param] = parse_argument_list_input<2, std::string>();
    int choice_int = -1;
    const char* begin = choice.data();
    const char* end = begin + choice.size();
    while (begin < end && std::isspace(static_cast<unsigned char>(*begin))) ++begin;
    while (end > begin && std::isspace(static_cast<unsigned char>(*(end - 1)))) --end;
    auto [ptr, ec] = std::from_chars(begin, end, choice_int);
    if (ec != std::errc{} || ptr != end) {
        choice_int = -1;
    }
    return std::make_pair(choice_int, param);
}
void Session::wait() {
    output << "[enter to continue]" << std::endl;
    std::string dummy;
    std::getline(input, dummy);
}
bool Session::output_to_file(const char* param) {
    if (std::isnan(calc_result) || results.empty()) {
        output << "Calculate your result first" << std::endl;
        wait();
        return false;
    }
    std::ofstream of(param);
    if (!of.is_open()) {
        output << "Could not output to file " << param << "; Check your permissions or path" << std::endl;
        wait();
        return false;
    }
    // one "x y" pair per line: x_k = x_start + k * step
    long long x = x_start;
    for (double y : results) {
        of << x << ' ' << y << '\n';
        x += step;
    }
    if (!of) {
        output << "Error while writing to file " << param << std::endl;
        wait();
        return false;
    }
    output << "Your results are written successfully" << std::endl;
    wait();
    return true;
}
bool Session::read_input_file(const char* param) {
    std::ifstream ifs(param);
    if (!ifs) {
        output << "Could not read file '" << param << "': check that it exists and you have permission\n";
        wait();
        return false;
    }
    static constexpr std::array<const char*, 4> names{"x_start", "x_end", "step", "n"};
    std::array<int, 4> v{};
    std::string tok;
    bool ok = true;
    for (std::size_t i = 0; i < 4; ++i) {
        if (!(ifs >> tok)) {
            output << "Error: file has only " << i << " of 4 values; missing '" << names[i]
                      << "'. Expected: x_start x_end step n\n";
            ok = false;
            break;
        }
        const char* b = tok.data();
        const char* e = b + tok.size();
        auto [ptr, ec] = std::from_chars(b, e, v[i]);
        if (ec == std::errc::result_out_of_range) {
            output << "Error: value " << (i + 1) << " ('" << tok << "') for '" << names[i]
                      << "' is out of integer range\n";
            ok = false;
        } else if (ec != std::errc{} || ptr != e) {
            output << "Error: value " << (i + 1) << " ('" << tok << "') for '" << names[i]
                      << "' is not a valid integer\n";
            ok = false;
        }
    }
    if (ok && (ifs >> tok)) {
        output << "Error: unexpected extra value '" << tok << "' after the 4 expected values\n";
        ok = false;
    }
    if (ok) {
        const auto [x_start, x_end, step, n] = v;
        if (step == 0) {
            output << "Error: 'step' (value 3) must not be 0\n";
            ok = false;
        } else if (step > 0 && x_start > x_end) {
            output << "Error: step is positive (" << step << ") but x_start (" << x_start
                      << ") > x_end (" << x_end << "); x_start must be <= x_end\n";
            ok = false;
        } else if (step < 0 && x_start < x_end) {
            output << "Error: step is negative (" << step << ") but x_start (" << x_start
                      << ") < x_end (" << x_end << "); x_start must be >= x_end\n";
            ok = false;
        }
        if (n < 2) {
            output << "Error: 'n' (value 4) is " << n << " but must be at least 2\n";
            ok = false;
        }
    }
    if (!ok) {
        wait();
        return false;
    }
    x_start = v[0];
    x_end = v[1];
    step = v[2];
    n = v[3];
    return true;
}
bool Session::take_input() {
    while (input) {
        render("Algorithm calculator v1.0", "Input Your data", {"Input from file", "Input from console"}, true);
        auto [choice, param] = account_choice();
        switch (choice) {
            case 0:
                return false;
            case 1:
                if (param.empty()) {
                    output << "Enter file path(0 to cancel): ";
                    if (!std::getline(input, param)) return false;
                }
                if (param == "0") {
                    output << "You've canceled input from file\n";
                    wait();
                    continue;
                }
                if (read_input_file(param.c_str())) {
                    output << "Parameters loaded successfully\n";
                    wait();
                    return true;
                }
                break;
            case 2: {
                std::tie(x_start, x_end, step, n) = input_loop(input, output);
                return true;
            }
            default:
                output << "Invalid choice" << std::endl;
                wait();
        }
    }
    return false;
}
void Session::run() {
    while (input) {
        if (x_start == unset || x_end == unset || step == unset || n == unset) {
            if (!take_input()) return;
        }
        render("Algorithm calculator v1.0", "main menu", {"Calculate algorithm", "output to file", "New input"}, true);
        auto [choice, param] = account_choice();
        if (!input) return;
        switch (choice) {
            case 0:
                return;
            case 1: {
                if (x_start == unset || x_end == unset || step == unset || n == unset) {
                    std::tie(x_start, x_end, step, n) = input_loop(input, output);
                }
                if (step == 0 || n < 2 ||
                    (step > 0 && x_start > x_end) ||
                    (step < 0 && x_start < x_end)) {
                    output << "Invalid parameters; enter them again.\n";
                    x_start = x_end = step = n = unset;
                    wait();
                    break;
                }
                results = calculate(x_start, x_end, step, n, output);
                calc_result = results.empty()
                    ? std::nan("")
                    : results.back();
                output << "Calculated!" << std::endl;
                // keep the printed results visible: the menu clears the screen
                wait();
                break;
            } case 2: {
                if (std::isnan(calc_result)) {
                    output << "Calculate your result first" << std::endl;
                    wait();
                    break;
                }
                if (param.empty()) {
                    output << "File path to output (0 to cancel): ";
                    if (!std::getline(input, param)) return;
                }
                if (param == "0" || param.empty()) {
                    break;
                }
                output_to_file(param.c_str());
                break;
            }
            case 3:
                if (!take_input()) return;
                results.clear();
                calc_result = std::nan("");
                break;
            default:
                output << "Invalid choice" << std::endl;
                wait();
        }
    }
}

} // namespace

void enter(std::istream& input, std::ostream& output) {
    Session(input, output).run();
}

void enter() {
    Session(std::cin, std::cout, clear_screen).run();
}
