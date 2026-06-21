#include <lib/server/include/server.hpp>

socket_config peremenn_sock;

void ServerStation::___server_callback__(){
    printf("Start server \n");
    ServerStation::__init_server_callback(peremenn_sock);
}

int ServerStation::__init_server_callback(socket_config sock){
    /*Инициализация сокета, объявление его значения*/
    int32_t revc = WSAStartup(MAKEWORD(2,2), &sock.w_data);
    if(revc != 0){
        printf("Failed init server");
        return 1;
    }
    
    std::this_thread::sleep_for(std::chrono::seconds(1));
    printf("Initialization was successful, and the server is now running!!! \n");
    std::this_thread::sleep_for(std::chrono::seconds(1));
    printf("The server is waiting for the client!!! \n");

    /*Создания сокета для прослушивания канала.*/
    sock.ListenSocket =  socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
    if(peremenn_sock.ListenSocket == INVALID_SOCKET){
        printf("Failed lisen socket \n");
        WSACleanup();
        throw std::runtime_error("Failed \n");
    }
    
    /*Настройка адресса локального сервера*/
    sock.serv_ADDR.sin_family = AF_INET;
    sock.serv_ADDR.sin_addr.S_un.S_addr = INADDR_ANY;
    sock.serv_ADDR.sin_port = htons(54000);
    inet_pton(AF_INET, "Localhost",&sock.serv_ADDR.sin_addr);

    int revc_bind = bind(sock.ListenSocket, (sockaddr*)&sock.serv_ADDR, sizeof(sock.serv_ADDR));
    int revc_listen = listen(sock.ListenSocket,SOMAXCONN);
    int revc_check = listen(sock.ListenSocket,SOMAXCONN);
    
    /*Проверка на подключение сокета*/
    if(revc_bind == SOCKET_ERROR){
        printf("Failed bind socket %d\n", WSAGetLastError());
        closesocket(sock.ListenSocket);
        WSACleanup();
        return 1;     
    }
    
    if(revc_listen == SOCKET_ERROR){
        printf("Failed listen");
        closesocket(sock.ListenSocket);
        WSACleanup();
        return 1;
    }
    
    while(true){
        if(revc_check == 1){
            std::this_thread::sleep_for(std::chrono::seconds(1));
            printf("There are no clients");
            closesocket(sock.ListenSocket);
            WSACleanup();
            break;
        }

        else if(revc_check == 0){
            std::this_thread::sleep_for(std::chrono::seconds(1));
            printf("There are clients");
            break;
        }
    }
    
    sock.socket_CLIENT = accept(sock.ListenSocket,
    (sockaddr*) &sock.client_ADDR,&sock.ClientADDRlen);
    
    if(sock.socket_CLIENT ==  INVALID_SOCKET){
        std::this_thread::sleep_for(std::chrono::seconds(1));
        printf("Faile accept socket: %d\n", WSAGetLastError());
        closesocket(sock.ListenSocket);
        WSACleanup();
        return 1;
    }
    return 1;
}


namespace shipment {
    
    int ___send_callback(UINT_PTR sock, char* buffer){
        int WSAAPI ___result_send = send(sock, buffer, sizeof(buffer), 0);
        if(!___result_send){
            std::this_thread::sleep_for(std::chrono::milliseconds(500));
            printf("There are no messages \n");
            std::this_thread::sleep_for(std::chrono::milliseconds(500));

            for(int i = 0; i <= 10; ++i){
                if(___result_send > 0){
                    return ___result_send;
                    break;
                } 
                else continue;
            }
        }
        else if(___result_send > 0){
            std::this_thread::sleep_for(std::chrono::milliseconds(500));
            return ___result_send;  
            
        }
    }
    
    int ___recv_callback(UINT_PTR sock, char* buffer){
        int WSAAPI ___result_recv = recv(sock, buffer, sizeof(buffer), 0); 
        return ___result_recv;         
    }   
}; 

