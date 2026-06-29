#pragma once
#include "Database.h"
#include "Command.h"

class Executor{
    private:
    Database db;
    public:
    std::string execute(const Command& cmd);
};