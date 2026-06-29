#include <Socket.h>

//constructor 
Socket::Socket(){
    sock=INVALID_SOCKET;
}

//destructor - MAKES IT INVALID SOCKET AGAIN
Socket::~Socket(){
    close();
}

bool Socket::initialize(){
    WSADATA data;
    int result = WSAStartup(MAKEWORD(2,2),&data);
    return result==0;
}

bool Socket::create()
{
    sock = socket(AF_INET,SOCK_STREAM,IPPROTO_TCP);
    return sock!=INVALID_SOCKET;
}

void Socket::close()
{

}