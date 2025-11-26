#include "bind.hpp"
//constructor
hde::bindsocket::bindsocket(int domain, int service, int protocol, int port, u_long intarface): simpsocket(domain, service, protocol, port, intarface){
    set_connection  (connect_to_network(get_sock(), get_address()));
    test_connection(get_connection()); 
}
//definetion of connect_to_network virtual function
int hde::bindsocket::connect_to_network(int sock, struct sockaddr_in address){
    return bind(sock, (struct sockaddr*)&address, sizeof(address));
}