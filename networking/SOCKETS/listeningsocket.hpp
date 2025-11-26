#ifndef LISTENINGSOCKET_HPP
#define LISTENINGSOCKET_HPP
#include <stdio.h>
#include "bind.hpp"

namespace hde{

    class listeningsocket : public bindsocket
    {
        private:
        int backlog;
        int listening;
        public:
        listeningsocket(int domain, int service, int protocol, int port, u_long intarface, int bcklg );
        void start_listening();
    }; 
}








#endif