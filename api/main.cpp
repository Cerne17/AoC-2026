#include "solution.hpp"
#include "input.hpp"
#include <iostream>

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        std::cerr << "Usage: " << argv[0] << " <input_file> [expected output]\n";
        return 1;
    }

    auto input = aoc::Input::from_file(argv[1]);

    if (!input)
    {
        return 1;
    }

    auto sol = aoc::make_solution();

    sol->parse(*input);

    std::cout << "Part 1: " << sol->part1().get_answer() << "\n";

    std::cout << "Part 2: " << sol->part2().get_answer() << "\n";

    return 0;
}