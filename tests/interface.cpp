#include <initializer_list>
#include <string>
#include <string_view>

#include <gtest/gtest.h>
#include <interface_parser/Parser.h>

#include "runner.h"
#include "test_directory.h"

constexpr auto choice_prompt = "Your choice: ";
constexpr auto continue_prompt = "[enter to continue]";
constexpr auto input_path_prompt = "Enter file path(0 to cancel): ";
constexpr auto output_path_prompt = "File path to output (0 to cancel): ";
constexpr auto input_heading = "--Input Your data--\n";
constexpr auto main_heading = "--main menu--\n";

void expect_text(std::string_view text, std::string_view expected) {
    EXPECT_NE(text.find(expected), std::string_view::npos) << text;
}

void expect_menu(const std::string& screen, std::string_view heading,
                 std::initializer_list<std::string_view> expected_labels) {
    const auto start = screen.find(heading);
    ASSERT_NE(start, std::string::npos) << screen;
    const auto footer = screen.find("\n=", start);
    ASSERT_NE(footer, std::string::npos) << screen;
    const auto menu = screen.substr(start, footer + 1 - start);
    expect_text(menu, "0: Exit program\n");

    Parser::Parser parser;
    parser.setInput(menu.c_str());
    const auto parsed = parser.lazyParse();
    ASSERT_TRUE(parsed.status) << menu;
    ASSERT_TRUE(parsed.it.isEnd()) << menu;

    const auto& options = parsed.node.data().value.data().choices.data().options;
    ASSERT_EQ(options.size(), expected_labels.size());
    std::size_t number = 1;
    for (const auto label : expected_labels) {
        const auto& option = options[number - 1].data().value.data();
        EXPECT_EQ(option.number, std::to_string(number));
        EXPECT_EQ(option.label, label);
        ++number;
    }
}

void expect_exit(Runner& calculator) {
    calculator.write("0\n");
    EXPECT_TRUE(calculator.read_all().empty());
    calculator.wait();
}

void enter_console_values(Runner& calculator, std::string_view values = "1\n2\n0\n1\n") {
    calculator.write("2\n");
    calculator.read_until("Input 'step'");
    calculator.write(values);
}

void open_main_menu(Runner& calculator) {
    calculator.read_until(choice_prompt);
    enter_console_values(calculator);
    calculator.read_until(choice_prompt);
}

void calculate(Runner& calculator) {
    calculator.write("1\n");
    expect_text(calculator.read_until(continue_prompt), "Calculated!");
    calculator.write("\n");
    calculator.read_until(choice_prompt);
}

TEST(InterfaceTest, InitialMenuHasSequentialOptionsAndExpectedLabels) {
    Runner calculator;
    expect_menu(calculator.read_until(choice_prompt), input_heading,
                {"Input from file", "Input from console"});
}

TEST(InterfaceTest, MainMenuHasSequentialOptionsAndExpectedLabels) {
    Runner calculator;
    calculator.read_until(choice_prompt);
    enter_console_values(calculator);
    expect_menu(calculator.read_until(choice_prompt), main_heading,
                {"Calculate algorithm", "output to file", "New input"});
}

TEST(InterfaceTest, ExitsFromInputMenu) {
    Runner calculator;
    calculator.read_until(choice_prompt);
    expect_exit(calculator);
}

TEST(InterfaceTest, ExitsFromMainMenu) {
    Runner calculator;
    open_main_menu(calculator);
    expect_exit(calculator);
}

TEST(InterfaceTest, RejectsUnknownInputMenuNumberAndReturnsToMenu) {
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("9\n");
    expect_text(calculator.read_until(continue_prompt), "Invalid choice");
    calculator.write("\n");
    expect_text(calculator.read_until(choice_prompt), input_heading);
}

TEST(InterfaceTest, RejectsTextInMainMenuAndReturnsToMenu) {
    Runner calculator;
    open_main_menu(calculator);
    calculator.write("invalid\n");
    expect_text(calculator.read_until(continue_prompt), "Invalid choice");
    calculator.write("\n");
    expect_text(calculator.read_until(choice_prompt), main_heading);
}

TEST(InterfaceTest, CancelsFileInputAndReturnsToInputMenu) {
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1\n");
    calculator.read_until(input_path_prompt);
    calculator.write("0\n");
    expect_text(calculator.read_until(continue_prompt), "You've canceled input from file");
    calculator.write("\n");
    expect_text(calculator.read_until(choice_prompt), input_heading);
}

TEST(InterfaceTest, LoadsParametersFromPromptedFilePath) {
    TestDirectory directory;
    const auto file = directory.write_file("input with spaces.txt", "0 1 1 2\n");
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1\n");
    calculator.read_until(input_path_prompt);
    calculator.write(file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "Parameters loaded successfully");
    calculator.write("\n");
    expect_text(calculator.read_until(choice_prompt), main_heading);
}

TEST(InterfaceTest, LoadsParametersFromInlineFilePath) {
    TestDirectory directory;
    const auto file = directory.write_file("descending input.txt", "1 0 -1 2\n");
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "Parameters loaded successfully");
    calculator.write("\n");
    calculator.read_until(choice_prompt);

    calculator.write("1\n");
    const auto result = calculator.read_until(continue_prompt);
    expect_text(result, "x: 1; y: -2\nx: 0; y: -6\n");
}

TEST(InterfaceTest, ReportsMissingInputFileAndReturnsToInputMenu) {
    TestDirectory directory;
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1 " + directory.file("missing.txt").string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "Could not read file");
    calculator.write("\n");
    expect_text(calculator.read_until(choice_prompt), input_heading);
}

TEST(InterfaceTest, ReportsMissingValueInInputFile) {
    TestDirectory directory;
    const auto file = directory.write_file("incomplete.txt", "0 1 1\n");
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "missing 'n'");
    calculator.write("\n");
    expect_text(calculator.read_until(choice_prompt), input_heading);
}

TEST(InterfaceTest, ReportsExtraValueInInputFile) {
    TestDirectory directory;
    const auto file = directory.write_file("extra.txt", "0 1 1 2 5\n");
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "unexpected extra value '5'");
}

TEST(InterfaceTest, ReportsNonIntegerValueInInputFile) {
    TestDirectory directory;
    const auto file = directory.write_file("invalid.txt", "0 one 1 2\n");
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "'x_end' is not a valid integer");
}

TEST(InterfaceTest, ReportsZeroStepInInputFile) {
    TestDirectory directory;
    const auto file = directory.write_file("zero step.txt", "0 1 0 2\n");
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "'step' (value 3) must not be 0");
}

TEST(InterfaceTest, ReportsOutOfRangeIntegerInInputFile) {
    TestDirectory directory;
    const auto file = directory.write_file("overflow.txt", "999999999999999999999 1 1 2\n");
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "'x_start' is out of integer range");
}

TEST(InterfaceTest, RejectsInputFileWithAscendingStepAndDescendingRange) {
    TestDirectory directory;
    const auto file = directory.write_file("wrong ascending step.txt", "1 0 1 2\n");
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "x_start must be <= x_end");
}

TEST(InterfaceTest, RejectsInputFileWithDescendingStepAndAscendingRange) {
    TestDirectory directory;
    const auto file = directory.write_file("wrong descending step.txt", "0 1 -1 2\n");
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "x_start must be >= x_end");
}

TEST(InterfaceTest, RejectsInputFileWithNBelowMinimum) {
    TestDirectory directory;
    const auto file = directory.write_file("small n.txt", "0 1 1 1\n");
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "'n' (value 4) is 1 but must be at least 2");
}

TEST(InterfaceTest, RetriesInvalidIntegerInConsoleInput) {
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("2\n");
    calculator.read_until("Input 'step'");
    calculator.write("invalid\n");
    expect_text(calculator.read_until("Input 'step'"), "Invalid integer; try again.");
    calculator.write("1\n2\n0\n1\n");
    expect_text(calculator.read_until(choice_prompt), main_heading);
}

TEST(InterfaceTest, AcceptsCorrectionsToInconsistentConsoleRange) {
    Runner calculator;
    calculator.read_until(choice_prompt);
    enter_console_values(calculator, "1\n2\n2\n1\n");
    expect_text(calculator.read_until("Your input: "), "incorrect combination of x_start, x_end and step");
    calculator.write("x_end:3\n");
    expect_text(calculator.read_until(choice_prompt), main_heading);
}

TEST(InterfaceTest, CalculatesFromInteractiveInput) {
    Runner calculator;
    open_main_menu(calculator);
    calculator.write("1\n");

    const auto result = calculator.read_until(continue_prompt);
    expect_text(result, "x: 0; y: -6\nx: 1; y: -2\n");
    expect_text(result, "Calculated!");
}

TEST(InterfaceTest, RequiresCalculationBeforeExporting) {
    Runner calculator;
    open_main_menu(calculator);
    calculator.write("2\n");
    expect_text(calculator.read_until(continue_prompt), "Calculate your result first");
}

TEST(InterfaceTest, CancelsOutputPathAndReturnsToMainMenu) {
    Runner calculator;
    open_main_menu(calculator);
    calculate(calculator);

    calculator.write("2\n");
    calculator.read_until(output_path_prompt);
    calculator.write("0\n");
    expect_text(calculator.read_until(choice_prompt), main_heading);
}

TEST(InterfaceTest, ReportsSuccessfulExportToPromptedOutputPath) {
    TestDirectory directory;
    const auto file = directory.file("output with spaces.txt");
    Runner calculator;
    open_main_menu(calculator);
    calculate(calculator);

    calculator.write("2\n");
    calculator.read_until(output_path_prompt);
    calculator.write(file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "Your results are written successfully");
    calculator.write("\n");
    calculator.read_until(choice_prompt);


}

TEST(InterfaceTest, ReportsUnwritableOutputPath) {
    TestDirectory directory;
    const auto file = directory.file("missing subdirectory") / "output.txt";
    Runner calculator;
    open_main_menu(calculator);
    calculate(calculator);

    calculator.write("2 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "Could not output to file");
}

TEST(InterfaceTest, RecalculatesWithNewInput) {
    Runner calculator;
    open_main_menu(calculator);
    calculate(calculator);

    calculator.write("3\n");
    expect_text(calculator.read_until(choice_prompt), input_heading);
    enter_console_values(calculator, "1\n2\n-1\n-1\n");
    expect_text(calculator.read_until(choice_prompt), main_heading);

    calculator.write("1\n");
    expect_text(calculator.read_until(continue_prompt), "x: -1; y: -4\n");
}

TEST(InterfaceTest, RequiresRecalculationBeforeExportingWithNewInput) {
    TestDirectory directory;
    const auto file = directory.file("stale rows.txt");
    Runner calculator;
    open_main_menu(calculator);
    calculate(calculator);

    calculator.write("3\n");
    calculator.read_until(choice_prompt);
    enter_console_values(calculator, "1\n2\n-1\n-1\n");
    calculator.read_until(choice_prompt);

    calculator.write("2 " + file.string() + "\n");
    expect_text(calculator.read_until(continue_prompt), "Calculate your result first");
}

TEST(InterfaceTest, EndsWhenInputClosesAtFilePathPrompt) {
    Runner calculator;
    calculator.read_until(choice_prompt);
    calculator.write("1\n");
    calculator.read_until(input_path_prompt);
    calculator.close_input();
    EXPECT_TRUE(calculator.read_all().empty());
    calculator.wait();
}
