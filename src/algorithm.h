#pragma once

#include <iostream>
#include <tuple>
#include <vector>

auto input_loop(std::istream& input = std::cin, std::ostream& output = std::cout)
    -> std::tuple<int, int, int, int>;
auto calculate(double x_start, double x_end, int step, int n, std::ostream& output = std::cout)
    -> std::vector<double>;
