#pragma once

#include <memory>
#include "answer.hpp"

namespace aoc
{

    class Input; // forward declaration

    class Solution
    {
    public:
        virtual ~Solution() = default; // destructs via pointer for base class

        virtual void parse([[maybe_unused]] const Input &input) {};

        virtual Answer part1() = 0;

        virtual Answer part2() = 0;
    };

    std::unique_ptr<Solution> make_solution(); // factory function to create a solution object

} // namespace aoc