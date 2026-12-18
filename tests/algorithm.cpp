
#include <gtest/gtest.h>
#include <array>
#include <cmath>
#include <sstream>
#include "../src/algorithm.h"
namespace formula1 {
  constexpr const int step = 1;
  constexpr const int n = 2;
  constexpr const double x_start = 0;
  constexpr const double x_end = 15;
}
namespace formula2 {
  constexpr const int step = 2;
  constexpr const int n = 3;
  constexpr const double x_start = -15;
  constexpr const double x_end = 0;
}
/*
 * SOURCE OF TRUTH; MUST NOT BE EDITED
 */
constexpr auto calculate_test(int step, int n, double x_start, double x_end) -> std::vector<double> {
  auto x = x_start;
  std::vector<double> results;
  while ((step > 0 && x <= x_end) || (step < 0 && x >= x_end)) {
    double y = x >= 0 ? 1.0 : 0.0;
    if (x >= 0) {
      for (int i = 0; i <= n; ++i) {
        double y_j = 1;
        for (int j = 1; j < n; ++j) {
          y_j *= i + (std::pow(x, 2) / (i + j)) - 3*j;
        }
        y *= y_j;
      }
    } else {
      for (int i = 1; i <= n; ++i) {
        // Promote before adding: x + i can overflow as an int for
        // inputs near INT_MAX, even though the result is a double.
        const double term = static_cast<double>(x) + i;
        y += term * term;
      }
      y += 5.0 * x;
    }
    results.push_back(y);
    if ((step > 0 && x > std::numeric_limits<int>::max() - step) ||
        (step < 0 && x < std::numeric_limits<int>::min() - step)) break;
    x += step;
  }
  return results;
}

TEST (Algorithm, Formula1) {
  ASSERT_EQ(
    calculate_test(formula1::step, formula1::n, formula1::x_start, formula1::x_end),
    calculate(formula1::x_start, formula1::x_end, formula1::step, formula1::n)
  );
}
TEST (Algorithm, Formula2) {
  ASSERT_EQ(
    calculate_test(formula2::step, formula2::n, formula2::x_start, formula2::x_end),
    calculate(formula2::x_start, formula2::x_end, formula2::step, formula2::n)
  );
}

TEST (Algorithm, Manual1) {
  // For n = 2, the product simplifies to (x² - 3)² * (x² - 4) / 6.
  constexpr std::array<double, 16> expected{
    -6, -2, 0, 30, 338, 1694, 5808, 15870,
    37210, 78078, 150544, 271518, 463890, 757790, 1191968, 1815294
  };

  std::ostringstream output;
  const auto actual = calculate(0.0, 15.0, 1, 2, output);
  ASSERT_EQ(actual.size(), expected.size());
  for (std::size_t index = 0; index < expected.size(); ++index) {
    EXPECT_DOUBLE_EQ(actual[index], expected[index]) << "result index " << index;
  }
}
TEST (Algorithm, Manual2) {
  // For n = 3, the sum plus 5x simplifies to 3x² + 17x + 14.
  // With step 2 the last sampled x is -1.
  constexpr std::array<double, 8> expected{434, 300, 190, 104, 42, 4, -10, 0};

  std::ostringstream output;
  const auto actual = calculate(-15.0, 0.0, 2, 3, output);
  ASSERT_EQ(actual.size(), expected.size());
  for (std::size_t index = 0; index < expected.size(); ++index) {
    EXPECT_DOUBLE_EQ(actual[index], expected[index]) << "result index " << index;
  }
}
