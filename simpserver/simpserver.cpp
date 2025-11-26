#include "simpserver.hpp"

hde::simpserver::simpserver(int domain, int service, int protocol, int port, u_long intarface, int bcklg )
{
    socket = new listeningsocket(domain, service, protocol, port, intarface, bcklg);
}

hde::listeningsocket* hde::simpserver::get_socket(){
    return socket;
}