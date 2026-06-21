#include <stdlib.h>
#include <stdio.h>
#include <WinSock2.h>
#include <WS2tcpip.h>

typedef struct{
    WSADATA w_data;
    //socket_CLIENT инициализация переменной для прнимания подключения клиента.
    SOCKET socket_CLIENT, ListenSocket, connectSOCKET;
    sockaddr_in serv_ADDR, client_ADDR;
    
    int ClientADDRlen {sizeof(client_ADDR)};
    int byteReceived_ONE; 
    int byteReceived_TWO;
}socket_config;

typedef struct{
    WSADATA w_data;
    SOCKET socket_can_client, ListenSocke, ConnectSOCKET;
    
}socket_can_config;