#include "simpsocket.hpp"

hde::simpsocket::simpsocket(int domain, int service, int protocol, int port, u_long intarface)
{ 
    //define address structure
    address.sin_family = domain;
    address.sin_port = htons(port);// htons for converting the bytes from host to server
    address.sin_addr.s_addr = htonl(intarface);
    //establishing socket

    sock = socket(domain, service, protocol);
    if (sock == INVALID_SOCKET) {
        int error = WSAGetLastError();
        std::cerr << "socket() failed: error code " << error << std::endl;
    }
    test_connection(sock);
    
}
// test connection
void hde::simpsocket::test_connection(int item_to_test){
    if(item_to_test < 0){
        int error = WSAGetLastError();
        std::cerr << "failed to connect: error code " << error << std::endl;
        exit(EXIT_FAILURE);
    }

}

// getters funct

struct sockaddr_in hde::simpsocket::get_address()
{
    return address;
}


int hde::simpsocket::get_sock(){
    return sock;
}

int hde::simpsocket::get_connection(){
    return connection;
}

void hde::simpsocket::set_connection(int con){
    connection = con;
}