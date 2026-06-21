#include <iostream>
#include <stdlib.h>
#include <stdio.h>

#include <functional>
#include <WinSock2.h>
#include <WS2tcpip.h>


#include "libssh2.h"
#include "libssh2_publickey.h" 

#include <future>
#include <chrono>
#include <thread>


#include "mqtt/async_client.h"
#include "lib/mqtt/include/mqtt.hpp"

#include "include/msg/bufer_memory.h"
#include  <src/include/core/config.h>
 

#pragma comment(lib,"ws2_32.lib")
#define _WINSOCK_DEPRECATED_NO_WARNINGS

class ServerStation{

    socket_config peremenn_sock;
    public:
        void ___server_callback__();
    
    protected:
        int __init_server_callback(socket_config sock);
};


namespace shipment {
    int ___send_callback(UINT_PTR sock, char* buffer);
    int ___recv_callback(UINT_PTR sock, char* buffer);
};