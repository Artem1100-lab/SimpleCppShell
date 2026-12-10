#pragma once

#include <iostream>
#include <string>
#include <vector>

struct Command
{
    std::string name;
    void (*function)(const std::vector<std::string>&);
};

void print(const std::vector<std::string>& args);
void help(const std::vector<std::string>& args);

extern Command commands[3];
