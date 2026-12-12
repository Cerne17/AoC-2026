#include "solution.hpp"
#include "input.hpp"

namespace
{
    class Day : public aoc::Solution
    {
    public:
        aoc::Answer part1() override
        {
            return 0;
        }

        aoc::Answer part2() override
        {
            return 0;
        }
    };
} // namespace

namespace aoc
{
    std::unique_ptr<Solution> make_solution()
    {
        return std::make_unique<Day>();
    }
} // namespace aoc