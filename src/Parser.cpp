#include "Parser.h"
#include<sstream>

Command Parser::parse(const std::string& line){
    std::stringstream ss(line);
    Command cmd;
    ss>>cmd.name;
    std::string token;
    while(ss>>token)
    cmd.args.append(token);

return cmd;
}