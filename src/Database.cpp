#include <Database.h>

void Database::set(const std::string& key,const std::string& value)
{
    Storage.insert(key,value);
}   
bool Database::get(const std::string& key,std::string& value)
{
    if(Storage.get(key,value))
    return true;
    else return false;
}
bool Database::del(const std::string& key)
{
    if(Storage.exists(key))
    {
        Storage.remove(key);
        return true;
    }
    else return false;
}
bool Database::exists(const std::string& key)
{
    return Storage.exists(key);
}
bool Database::clear()
{
    Storage.clear();
    if(Storage.isEmpty())return true;
    return false;
}
int Database::size()const
{
    return Storage.size();
}