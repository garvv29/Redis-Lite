#include <iostream>
#include <Parser.h>
#include <Socket.h>
#include <Executor.h>
#include <sstream>
#include <string>

using namespace std;
int main()
{
    Socket client;

    client.initialize();

    client.create();

    client.connect(
        "127.0.0.1",
        5000
    );
}