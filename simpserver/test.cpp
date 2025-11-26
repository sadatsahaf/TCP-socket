#include <iostream>
#include <winsock2.h>
#include "testserver.hpp"
using namespace std;

int main(){
    // Initialize Winsock
    WSADATA wsa;
    if (WSAStartup(MAKEWORD(2, 2), &wsa) != 0) {
        cerr << "WSAStartup failed: " << WSAGetLastError() << endl;
        return 1;
    }
    
    hde::testserver t;
    
    // Cleanup
    WSACleanup();
    
    return 0;
}