#pragma once

#include <iostream>
#include <string>
#include <vector>

void print(std::vector<std::string> args);

struct Command
{
    std::string name;
    void (*function)(std::vector<std::string>);
};

extern Command commands[1];