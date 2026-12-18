#pragma once
#include <cctype>
#include <cstddef>
#include <utility>
#include <iostream>
#include <charconv>
#include <limits>
#include <string_view>
#include <string>
#include <tuple>
#include <type_traits>


inline auto output_candidate_for_input(std::ostream& output, const char* i, const char* hint = "", bool new_line = false) -> void {
    output << "Input '" << i << "' [" << hint << "]:" << (new_line ? "\n" : "");
}
template<typename T>
auto gather_v(std::istream& input, std::ostream& output, const char* i, T &v, const char* hint = "") -> void {
    while (true) {
        output_candidate_for_input(output, i, hint);
        std::string line;
        if (!std::getline(input, line)) return;

        T parsed{};
        const auto* begin = line.data();
        const auto* end = begin + line.size();
        while (begin < end && std::isspace(static_cast<unsigned char>(*begin))) ++begin;
        while (end > begin && std::isspace(static_cast<unsigned char>(*(end - 1)))) --end;
        const auto [ptr, ec] = std::from_chars(begin, end, parsed);
        if (ec == std::errc{} && ptr == end) {
            v = parsed;
            return;
        }
        output << "Invalid integer; try again.\n";
    }
}
template <typename... Hints, typename... Vars>
bool parse_into_candidate(std::istream& input_stream, const std::tuple<Hints...>& hints, std::tuple<Vars&...> vars) {
    static_assert(sizeof...(Hints) == sizeof...(Vars), "Number of hints must match number of variables.");

    std::string v;
    if (!std::getline(input_stream, v)) return false;

    bool matched = false;
    std::string_view input{v};

    [&]<std::size_t... Is>(std::index_sequence<Is...>) {
        ([&] {
            if (matched || !input.starts_with(std::get<Is>(hints))) return;
                const auto prefix = std::string_view(std::get<Is>(hints));
                if (input.size() <= prefix.size() || input[prefix.size()] != ':') return;
                auto value = input.substr(prefix.size() + 1);
                int parsed{};
                const auto [ptr, ec] = std::from_chars(value.data(), value.data() + value.size(), parsed);
                if (ec == std::errc{} && ptr == value.data() + value.size()) {
                    std::get<Is>(vars) = parsed;
                    matched = true;
                }
        }(), ...);
    }(std::make_index_sequence<sizeof...(Hints)>{});

    return matched;
}
