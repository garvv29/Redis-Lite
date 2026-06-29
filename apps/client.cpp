#include <Socket.h>
#include <iostream>
#include <string>

int main()
{
    Socket client;

std::cout << "1\n";

if(!client.initialize())
{
    std::cout << "Initialize failed\n";
    return 1;
}

std::cout << "2\n";

if(!client.create())
{
    std::cout << "Create failed\n";
    return 1;
}

std::cout << "3\n";

if(!client.connect("",5000))
{
    std::cout << "Connect failed\n";
    return 1;
}

std::cout << "4\n";
    std::cout << "Connected to Redis Lite\n";

    std::string line;

    while(true)
    {
        std::cout << "redis> ";

        if(!std::getline(std::cin,line))
            break;

        if(line == "EXIT")
            break;

        if(line.empty())
            continue;

        if(!client.sendString(line))
            break;

        std::string reply = client.recieve();

        if(reply.empty())
        {
            std::cout << "Server disconnected\n";
            break;
        }

        std::cout << reply << std::endl;
    }

    return 0;
}