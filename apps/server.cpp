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
        cout<<"WSA Initialized"<<endl;
        if(socket.create())
        {
            cout<<"Socket Working"<<endl;
            if(socket.bind(5000))
            {
                if(socket.listen())
                {
                    Socket client = socket.accept();
                    while(true)
                    {
                        
                    }
                }
                cout<<"TEST SUCESSFUL"<<endl;
            }
        }
    }
    else{
        cout<<"failed";
    }
}