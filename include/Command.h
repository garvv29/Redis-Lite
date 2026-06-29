#pragma once

#include <string>
#include <DynamicArray>

struct Command{
    std::string name;
    DynamicArray<std::string> args;
};