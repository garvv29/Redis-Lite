#pragma once
#include <HashMap>
#include <string>

class Database{
    private:
    HashMap<std::string,std::string> Storage;
    public:
    void set(const std::string& key,const std::string& value);
    bool get(const std::string& key,std::string& value);
    bool del(const std::string&key);
    bool exists(const std::string&key);
    bool clear();
    int size()const;
};