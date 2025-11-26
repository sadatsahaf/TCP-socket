#include <winsock2.h>
#include <iostream>
#include "listeningsocket.hpp"
using namespace std;

int main(){
    // Initialize Winsock
    WSADATA wsa;
    if (WSAStartup(MAKEWORD(2, 2), &wsa) != 0) {
        cerr << "WSAStartup failed: " << WSAGetLastError() << endl;
        return 1;
    }

    cout << "starting...." << endl;
    
    cout << "binding socket......" << endl;
    hde::bindsocket bs = hde:: bindsocket(AF_INET, SOCK_STREAM, 0, 80, INADDR_ANY);
    
    cout << "listening socket......" << endl;
    hde::listeningsocket ls = hde::listeningsocket(AF_INET, SOCK_STREAM, 0, 80, INADDR_ANY, 10);
    
    cout << "success!"<< endl;
    
    // Cleanup
    WSACleanup();
    
    return 0;
}