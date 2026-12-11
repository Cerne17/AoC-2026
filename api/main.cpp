#include "aoc_io.hpp"
#include "challenge.hpp"

int main(int argc, char *argv[])
{
    // Use command-line args if provided, otherwise use defaults
    std::string input_path = (argc > 1) ? argv[1] : "./io/input.txt";
    std::string output_path = (argc > 2) ? argv[2] : "./io/output.txt";

    std::vector<std::string> input;
    int reading_result = read_input(input_path, input);

    if (reading_result != 0)
        return static_cast<int>(reading_result);

    Solution solution(input);
    std::vector<std::string> output = solution.solve();
    int dumping_result = dump_output(output_path, output);

    if (dumping_result != 0)
        return static_cast<int>(dumping_result);

    return 0;
}