#include "connectingsocket.hpp"
//constructor
hde::connectingsocket::connectingsocket(int domain, int service, int protocol, int port, u_long intarface): simpsocket(domain, service, protocol, port, intarface){
    set_connection(connect_to_network(get_sock(), get_address()));
    test_connection(get_connection());
}
//defination of connect_to_netwoek virtual function
int hde::connectingsocket::connect_to_network(int sock, struct sockaddr_in address){
    return connect(sock, (struct sockaddr*)&address, sizeof(address));
}
