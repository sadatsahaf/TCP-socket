#include "listeningsocket.hpp"

hde::listeningsocket::listeningsocket(int domain, int service, int protocol, int port, u_long intarface, int bcklg) : bindsocket(domain, service, protocol, port, intarface){
    backlog = bcklg;
    start_listening();
    test_connection(listening);
}
void hde::listeningsocket::start_listening()
{
    std::cout << "here" << std::endl;
    listening = listen(get_sock(), backlog);
}