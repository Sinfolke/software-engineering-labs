#include <fstream>
#include <iterator>
#include <sstream>
#include <string>

#include <gtest/gtest.h>

#include "../src/interface.h"
#include "test_directory.h"

namespace {
// Exercise file handling through the public entry point; screen text is tested
// separately in interface.cpp.
void run_session(const std::string& commands) {
    std::istringstream input(commands);
    std::ostringstream output;
    enter(input, output);
}

void expect_rows(const std::filesystem::path& path, const std::string& expected) {
    std::ifstream file(path);
    ASSERT_TRUE(file.is_open());
    const std::string contents{std::istreambuf_iterator<char>(file),
                               std::istreambuf_iterator<char>()};
    EXPECT_EQ(contents, expected);
}
}

TEST(FileTest, WritesCalculatedRowsToPromptedOutputPath) {
    TestDirectory directory;
    const auto output = directory.file("output with spaces.txt");
    run_session("2\n1\n2\n0\n1\n1\n\n2\n" + output.string() + "\n\n0\n");
    expect_rows(output, "0 -6\n1 -2\n");
}

TEST(FileTest, LoadsParametersFromPromptedFilePath) {
    TestDirectory directory;
    const auto input = directory.write_file("input with spaces.txt", "0 1 1 2\n");
    const auto output = directory.file("output.txt");
    run_session("1\n" + input.string() + "\n\n1\n\n2 " + output.string() + "\n\n0\n");
    expect_rows(output, "0 -6\n1 -2\n");
}

TEST(FileTest, LoadsDescendingParametersFromInlineFilePath) {
    TestDirectory directory;
    const auto input = directory.write_file("descending input.txt", "1 0 -1 2\n");
    const auto output = directory.file("output.txt");
    run_session("1 " + input.string() + "\n\n1\n\n2 " + output.string() + "\n\n0\n");
    expect_rows(output, "1 -2\n0 -6\n");
}

TEST(FileTest, DoesNotCreateFileBeforeCalculation) {
    TestDirectory directory;
    const auto output = directory.file("uncalculated.txt");
    run_session("2\n1\n2\n0\n1\n2 " + output.string() + "\n\n0\n");
    EXPECT_FALSE(std::filesystem::exists(output));
}

TEST(FileTest, DoesNotExportStaleRowsAfterNewInput) {
    TestDirectory directory;
    const auto output = directory.file("stale rows.txt");
    run_session("2\n1\n2\n0\n1\n1\n\n3\n2\n1\n2\n-1\n-1\n2 "
                + output.string() + "\n\n0\n");
    EXPECT_FALSE(std::filesystem::exists(output));
}

TEST(FileTest, DoesNotCreateMissingOutputDirectories) {
    TestDirectory directory;
    const auto output = directory.file("missing subdirectory") / "output.txt";
    run_session("2\n1\n2\n0\n1\n1\n\n2 " + output.string() + "\n\n0\n");
    EXPECT_FALSE(std::filesystem::exists(output.parent_path()));
}
