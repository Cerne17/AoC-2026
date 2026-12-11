#include "challenge.hpp"

std::vector<int> Solution::input_to_int()
{
    std::vector<int> int_input;
    int_input.reserve(_input.size());

    for (auto &elem : _input)
    {
        int_input.push_back(std::stoi(elem));
    }

    return int_input;
}

std::vector<float> Solution::input_to_float()
{
    std::vector<float> float_input;
    float_input.reserve(_input.size());

    for (auto &elem : _input)
    {
        float_input.push_back(std::stof(elem));
    }

    return float_input;
}

std::vector<long long> Solution::input_to_long_long()
{
    std::vector<long long> long_long_input;
    long_long_input.reserve(_input.size());

    for (auto &elem : _input)
    {
        long_long_input.push_back(std::stoll(elem));
    }

    return long_long_input;
}

/* Extracts all integers from a string (line) */
std::vector<long long> Solution::ints(const std::string &line)
{
    std::vector<long long> result;
    std::string current_number;

    for (char c : line)
    {
        if (std::isdigit(c) || (c == '-' && current_number.empty()))
        {
            current_number += c;
        }
        else if (!current_number.empty())
        {
            result.push_back(std::stoll(current_number));
            current_number.clear();
        }
    }

    if (!current_number.empty())
    {
        result.push_back(std::stoll(current_number));
    }

    return result;
}