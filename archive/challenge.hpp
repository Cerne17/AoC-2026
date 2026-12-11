#pragma once

#include <string>
#include <vector>

class Solution
{
private:
    std::vector<std::string> _input;
    std::vector<int> input_to_int();
    std::vector<long long> input_to_long_long();
    std::vector<float> input_to_float();

    /* Extracts all integers from a string (line) */
    std::vector<long long> ints(const std::string &line);

public:
    Solution(const std::vector<std::string> &input) : _input(input) {};
    std::vector<std::string> solve();
};