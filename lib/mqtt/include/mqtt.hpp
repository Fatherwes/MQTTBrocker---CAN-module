#include <stdlib.h>
#include <stdio.h>

#include <mutex>
#include <thread>
#include <mqtt/async_client.h>



class PublisherSubcriber {
    
    public:
        const std::string SERVER_ADDRESS;
        const std::string CLIENT_ID;
        const std::string TOPIC;
    
    protected:         
        mqtt::async_client client_publisher;
        std::mutex message_mutex;
    
        class  MessageConfig : public virtual mqtt::callback{
            public:
                MessageConfig(PublisherSubcriber* mqtt_handler) : mqtt_handler(mqtt_handler){}
                
                void message_arrived(mqtt::const_message_ptr msg) override{
                    std::lock_guard <std::mutex> lock(mqtt_handler->message_mutex);
                    std::cout << "Message received:" <<msg->get_payload_str()<<
                    "Topic:" << msg->get_topic() <<std::endl;
                }

                void connection_lost(const std::string& lost_connect) override{
                    std::cout << "Disconnect server" << std::endl;
                }

            private:
                PublisherSubcriber* mqtt_handler;
        };
    
    public:
        PublisherSubcriber(): client_publisher(SERVER_ADDRESS, CLIENT_ID){}

        /*Подключение к узлу по зараннее заданому адресс сервера*/
        void ___connect_callback();
        /*Отключение от сервера*/
        void ___disconnect_callback();
        /*Реализация функций публикатора и подписчика с дополнительной
        проверкой на парсинг поступающих данных*/
        void ___publish_callback(const std::string & topic, const std::string & payload);
        int ___subcriber_callback(const std::string & topic);
        /*Пока тестовая функция для контроля пакета ID узла
        и нода. Алгоритм парсинга расписан в заголовочном файле parsing.h*/
        int32_t ___controll_check_callback();
};
