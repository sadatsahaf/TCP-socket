#ifndef simpsocket_hpp
#define simpsocket_hpp
#include <stdio.h>
#include <winsock2.h>
#include <ws2tcpip.h>
#include <iostream>
namespace hde{
    class simpsocket{
        private:
        struct sockaddr_in address;
        int sock;
        int connection;
        
      public:
        simpsocket(int domain, int service, int protocol, int port, u_long intarface);
        virtual int connect_to_network(int sock, struct sockaddr_in address)=0;
        void test_connection(int );
        struct sockaddr_in get_address();
        int get_sock();
        int get_connection();
        void set_connection(int con);
        
    };
} 


#endif