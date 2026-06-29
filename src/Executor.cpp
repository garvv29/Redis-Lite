#include "Executor.h"

std::string Executor::execute(const Command& cmd){
    if(cmd.name=="SET")
    {
        if(cmd.args.size()!=2)
        return "To insert values USE : SET <key> <value>";
        db.set(cmd.args[0],cmd.args[1]);
        
        return "OK";
    }
    if(cmd.name=="GET")
    {
        if(cmd.args.size()!=1)
        return "To retrieve values USE : GET <key>";
        string value;
        if(db.get(cmd.args[0],value))
        return value;
        
        return "Not Found";
    }
    if(cmd.name=="DEL")
    {
        if(cmd.args.size()!=1)
        return "To delete values USE : DEL <key>";
        if(db.del(cmd.args[0]))return "Deleted";
        return "Not Found";
    }

}