#pragma once

#include <vector>
#include <string>
#include <optional>

namespace aoc
{

    class Input
    {
    private:
        std::vector<std::string> _lines;

    public:
        explicit Input(std::vector<std::string> lines) : _lines(std::move(lines)) {};

        static std::optional<Input> from_file(const std::string &file_path);

        const std::vector<std::string> &lines() const { return _lines; }

        std::vector<std::vector<std::string>> blocks() const;

        std::string raw() const;
    };
} // namespace aoc