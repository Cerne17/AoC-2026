#include "aoc_io.hpp"

enum FileResults read_input(const std::string &file_path, const std::vector<std::string> &input_container)
{
    std::ifstream file(file_path);

    if (!file.is_open())
    {
        std::cerr << "Error: Could not open input file path: " << file_path << "\n";
        return FileResults::FileNotFound;
    }

    std::string line;
    while (std::getline(file, line))
    {
        input_container.push_back(line);
    }

    if (file.bad())
    {
        std::cerr << "Error: Reading not successful.\n";
        return FileResults::IOError;
    }

    return FileResults::Success;
}

enum FileResults dump_output(const std::string &file_path, const std::vector<std::string> &output_container)
{
    std::ofstream file(file_path);

    if (!file.is_open())
    {
        std::cerr << "Error: Could not open output file path: " << file_path << "\n";
        return FileResults::FileNotFound;
    }

    for (const auto &line : output_container)
    {
        file << line << '\n';
    }

    if (file.bad())
    {
        std::cerr << "Error: Dumping not successful.\n";
        return FileResults::IOError;
    }

    return FileResults::Success;
}
