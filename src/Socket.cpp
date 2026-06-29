#include <Socket.h>
#include <iostream>

//constructor 
Socket::Socket(){
    sock=INVALID_SOCKET;
}

//assign existingsock to sock 
Socket::Socket(SOCKET existingsock){
    sock=existingsock;
}

//destructor - MAKES IT INVALID SOCKET AGAIN
Socket::~Socket(){
    close();
}

bool Socket::initialize(){
    WSADATA data;
    int result = WSAStartup(MAKEWORD(2,2),&data);//required to use winsock asking windows for 2.2 ver of winsock
    return result==0;
}

//to create a socket 
bool Socket::create(){
    sock = socket(AF_INET,SOCK_STREAM,IPPROTO_TCP);//ipv4,tcp,tcpprotocol
    return sock!=INVALID_SOCKET;
}

//to bind to a port 
bool Socket::bind(int port){
    sockaddr_in svadd;
    svadd.sin_family=AF_INET;
    svadd.sin_port=htons(port);
    svadd.sin_addr.s_addr=INADDR_ANY;
    int result = ::bind(sock,reinterpret_cast<sockaddr*>(&svadd),sizeof(svadd));//socket,pointer,sizeofit return 0 or SOCKET_ERROR
    if(result==SOCKET_ERROR){
        return false;
    }
    std::cout<<"Bound to Port "<<port<<std::endl;
    return true;
}

//to make the given socket listen to connections
bool Socket::listen(){
    int result = ::listen(sock,SOMAXCONN);
    if(result == SOCKET_ERROR )
    {
        std::cout<<"Listening Failed"<<std::endl;
        return false;
    }
    std::cout<<"Listening"<<std::endl;
    return true;
}

//to accept connection requests
Socket Socket::accept(){
    SOCKET clientsocket = ::accept(sock,nullptr,nullptr);
    if(clientsocket==INVALID_SOCKET)
    {
        std::cout<<"Accept Failed"<<std::endl;
        return Socket();
    }
    std::cout<<"Client Connected"<<std::endl;
    return(Socket(clientsocket));
}

//CLIENT - 
bool Socket::connect(const std::string& ip,int port)
{
    sockaddr_in sv;
    sv.sin_family=AF_INET;
    sv.sin_port=htons(port);
    sv.sin_addr.s_addr = inet_addr(ip.c_str());
    int result = ::connect(sock,reinterpret_cast<sockaddr*>(&sv),sizeof(sv));
    if(result==SOCKET_ERROR)
    {
        std::cout<<"Connect Failed"<<std::endl;
        return false;
    }
    std::cout<<"Connected"<<std::endl;
    return true;
}

bool Socket::sendString(const std::string& message){
    int bytes = send(sock,message.c_str(),message.size(),0);
    if(bytes==SOCKET_ERROR)
    {
        std::cout<<"Send Failed"<<std::endl;
        return false;
    }
    return true;
}

std::string Socket::recieve()
{
    char buffer[1024];
    int bytes = recv(sock,buffer,sizeof(buffer)-1,0);
    if(bytes<=0)return "";
    buffer[bytes] ='\0';
    return std::string(buffer);
}



void Socket::close()
{
    if(sock==INVALID_SOCKET)
    {
        closesocket(sock);
        sock=INVALID_SOCKET;
    }
}