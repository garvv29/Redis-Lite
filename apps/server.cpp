#include <iostream>
#include <Parser.h>
#include <Socket.h>
#include <Executor.h>
#include <sstream>
#include <string>

using namespace std;
int main()
{
    Parser parser;
    Executor executor;
    Socket listener;

listener.initialize();
listener.create();
listener.bind(5000);
listener.listen();

Socket client = listener.accept();

while(true)
{
    std::string request = client.recieve();

    if(request.empty())
    {
        std::cout << "Client disconnected\n";
        break;
    }

    Command cmd = parser.parse(request);

    std::string response = executor.execute(cmd);

    client.sendString(response);
}
}