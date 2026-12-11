#pragma once

#include <string>
#include <vector>
#include <fstream>
#include <iostream>

enum FileResults
{
    Success,
    FileNotFound,
    IOError,
};

enum FileResults read_input(const std::string &file_path, const std::vector<std::string> &input_container);
enum FileResults dump_output(const std::string &file_path, const std::vector<std::string> &output_container);