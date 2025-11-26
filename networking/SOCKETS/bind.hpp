#ifndef BIND_HPP
#define BIND_HPP
#include <stdio.h>
#include "simpsocket.hpp"

namespace hde{
    class bindsocket : public simpsocket{
        public:
        // constructing binding socket 
        bindsocket(int domain, int service, int protocol, int port, u_long intarface);
        //override virtual function
        int connect_to_network(int sock, struct sockaddr_in address);


    };
}



#endif