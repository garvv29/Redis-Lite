#pragma once
#include <iostream>
#include "Command.h"

class Parser{
    public:
        Command parse(const std::string& line);
};

