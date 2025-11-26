#ifndef TESTSERVER_HPP
#define TESTSERVER_HPP

#include <stdio.h>
#include "simpserver.hpp"

namespace hde{
    class testserver: public simpserver{
        private:
        char buffer[30000] = {0};
        int new_socket;
        void accepter();
        void handler();
        void responder();
        public:
        testserver();

        void launch();


    };
}








#endif