#include <iostream>
#include <Parser.h>
#include <Socket.h>
#include <Executor.h>
#include <sstream>
#include <string>

using namespace std;
int main()
{
    Socket socket;
    if(socket.initialize()){
        cout<<"Working";
        if(socket.create())cout<<"Socket Created";
    }
    else{
        cout<<"failed";
    }
    // Parser p;   
    // Executor e;
    // std::string line;
    // while(getline(cin,line))
    // {
    //     Command cmd = p.parse(line);
    //     std::cout<<e.execute(cmd)<<endl;
    // }
}