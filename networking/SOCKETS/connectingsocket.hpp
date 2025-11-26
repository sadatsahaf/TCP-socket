#ifndef connectingsocket_hpp
#define connectingsocket_hpp

#include <stdio.h>
#include "simpsocket.hpp"

namespace hde{
    class connectingsocket:public simpsocket{
        public:
        //constructor
        connectingsocket(int domain , int service, int protocol, int port, u_long intarface);
        //virtual funtion from parents
        int connect_to_network(int sock, struct sockaddr_in address);
    };
}



















#endif