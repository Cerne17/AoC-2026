#include <fstream>
#include <iostream>
#include "input.hpp"

namespace aoc
{
    std::optional<Input> Input::from_file(const std::string &file_path)
    {
        std::ifstream file(file_path);

        if (!file.is_open())
        {
            std::cerr << "Error: could not open file: " << file_path << std::endl;
            return std::nullopt;
        }

        std::vector<std::string> lines;
        std::string line;
        while (std::getline(file, line))
        {
            if (!line.empty() && line.at(line.size() - 1) == '\r')
            {
                line.pop_back();
            }
            lines.push_back(line);
        }

        if (file.bad())
        {
            std::cerr << "Error: could not read from file: " << file_path << std::endl;
            return std::nullopt;
        }

        return Input(std::move(lines));
    }

    std::vector<std::vector<std::string>> Input::blocks() const
    {
        std::vector<std::vector<std::string>> blocks;
        std::vector<std::string> current_block;

        for (const auto &line : _lines)
        {
            if (line.empty())
            {
                if (!current_block.empty())
                {
                    blocks.push_back(std::move(current_block));
                    current_block.clear();
                }
            }
            else
            {
                current_block.push_back(line);
            }
        }

        if (!current_block.empty())
        {
            blocks.push_back(std::move(current_block));
        }

        return blocks;
    }

    std::string Input::raw() const
    {
        bool first_line = true;
        std::string raw_input;
        for (const auto &line : _lines)
        {
            if (!first_line)
            {
                raw_input += '\n';
            }
            raw_input += line;
            first_line = false;
        }
        return raw_input;
    }
}