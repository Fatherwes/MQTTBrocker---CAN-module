#include <iostream>
#include <stdlib.h>
#include <stdio.h>

#include <thread>
#include <chrono>
#include <future>
#include <mutex>
#include <queue>
#include <condition_variable>
#include <functional>

#include <include/algoritm/parsing.h>
#include <lib/mqtt/include/mqtt.hpp>
#include <lib/server/include/server.hpp>
#include <lib/server/include/can.hpp>
#include <ip2location.h>

std::mutex mtx;

typedef struct{
    char* temporary_memory;  
}temporary;

class  LaboratorMQTT:ServerStation {
    /*Объявляем структуры данных*/
    socket_config socket;
    temporary temporary;

    /*Объявляем раздел статической памяти*/
    buffer_cell_one buffer_cell_one;
    buffer_cell_two buffer_cell_two;
    
    public:
    
        LaboratorMQTT(){
            /*Здесь реализуем многопоточность и ассинхронизацию,
            и контроль памяти. Насчет освобождения будет немного тяжело
            поэтому я это оставил немного на потом*/
            std::this_thread::sleep_for(std::chrono::milliseconds(500));
            ___init_server_callback();
                        
        };
        
        ~LaboratorMQTT(){
            
        }
        
    protected: 
        
        void ___task_callback(){
            std::this_thread::sleep_for(std::chrono::milliseconds(500));
            std::cout << "===============| Start laborator work MQTT |===============" << std::endl;
             
            std::cout << "===============| Stop laborator work MQTT |===============" << std::endl;
            
        }    
    
    private:
        void ___init_server_callback(){
            printf("Start laborator work MQTT");
            std::this_thread::sleep_for(std::chrono::milliseconds(1000));
            ___server_callback__();
        
            /*Создаем временный бумер данных
            в котором будут храниться временные или же промежуточные данные
            между сокетом и брокером, пока попробуем  реализовать классическим способом 
            через работы с указателем*/ 
            
            void* Memory = malloc(sizeof(char)*1024); 
            this->temporary.temporary_memory = (char*)Memory;
            int result = shipment::___send_callback(socket.socket_CLIENT, buffer_cell_one.cell_one);
            
            if(result == 0){
                std::this_thread::sleep_for(std::chrono::milliseconds(500));
                printf("The message was not delivered, and a check must be performed \n");
                std::this_thread::sleep_for(std::chrono::milliseconds(500));
                for(int i = 0; i < 10; ++i){
                    
                }                
            }
            
            PublisherSubcriber dc = PublisherSubcriber();
            this->temporary.temporary_memory = (char*)result;
            
            dc.___connect_callback();
            
            dc.CLIENT_ID;
            dc.SERVER_ADDRESS;
            dc.TOPIC;
            dc.___publish_callback();
        }
    
    
    
};

int main(){
    char* Da;
    printf(" Welcome to the project of student of group RTmo2-64 \n Kipkeev Illarion Islamovich. To start the server click - yes");
    scanf(" Yes/No: %c", Da);
    if(Da == "Yes"){
        
    }
}

