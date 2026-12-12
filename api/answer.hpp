#pragma once

#include <string>

namespace aoc
{
    class Answer
    {
    private:
        std::string _answer;

    public:
        Answer(const std::string &answer) : _answer(answer) {};

        Answer(long long answer) : _answer(std::to_string(answer)) {};

        Answer(int answer) : _answer(std::to_string(answer)) {};

        Answer(const char *answer) : _answer(std::string(answer)) {};

        Answer(std::size_t answer) : _answer(std::to_string(answer)) {};

        const std::string &get_answer() const
        {
            return _answer;
        }

        bool operator==(const Answer &other) const
        {
            return _answer == other._answer;
        }
    };
} // namespace aoc