#ifndef SIMPSERVER_H
#define SIMPSERVER_H


#include <stdio.h>
#include <unistd.h>


#include "../networking/hdelibc_networking.hpp"

namespace hde
{
    class simpserver{
        private:
        listeningsocket *socket;     
        virtual void accepter() = 0;
        virtual void handler() = 0;
        virtual void responder() = 0;
        public:
        simpserver(int domain, int service, int protocol, int port, u_long intarface, int bcklg );
        virtual void launch() = 0;

        listeningsocket* get_socket();
    };
} // namespace hde




#endif