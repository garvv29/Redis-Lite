#pragma once

#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#pragma comment(lib,"ws2_32.lib");
#endif

#include <string>

class Socket{
    private:
    SOCKET sock;
    explicit Socket(SOCKET existingsock);   
    public:
    Socket();
    ~Socket();
    bool initialize();
    bool create();
    bool bind(int port);
    bool listen();
    Socket accept();
    bool connect(const std::string& ip,int port);
    bool sendString(const std::string& msg);
    std::string recieve();
    void close();
    SOCKET getHandle()const;
};