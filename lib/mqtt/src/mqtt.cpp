#include <lib/mqtt/include/mqtt.hpp>
#include <include/core/config.h>

void PublisherSubcriber::___connect_callback(){
    MessageConfig revc_mqtt(this);
    client_publisher.set_callback(revc_mqtt);

    mqtt::connect_options conn_opts;
    conn_opts.set_keep_alive_interval(20);
    conn_opts.set_clean_session(true);
    
    try{
        std::cout << "Сonnection topic" << SERVER_ADDRESS << "..." << std::endl;
        client_publisher.connect(conn_opts)->wait();
        std::cout << "Connected" << std::endl;
    }
    catch(const mqtt::exception & const_){
        std::cerr << "Error connect" << const_.what() <<std::endl;
        throw;
    }
}

void PublisherSubcriber::___disconnect_callback(){
    try{ 
        client_publisher.disconnect()->wait();
        std::cout <<"Disconnected from the broker"<<std::endl;
    } catch (const mqtt::exception& const_) {
        std::cerr <<"Disconnected from the brokerы"<<const_.what() <<std::endl;
    }
}

void PublisherSubcriber::___publish_callback(const std::string &topic, const std::string & payload){
    mqtt::message_ptr msg_std = mqtt::make_message(topic, payload);
    msg_std->set_qos(1); 
            
    try{
        client_publisher.publish(msg_std)->wait();
        std::cout << "A message has been sent"<< payload <<std::endl;
    } catch(const mqtt::exception& const_) {
        std::cerr <<"A message has been sent" <<const_.what() << std::endl;
    } 
}

int PublisherSubcriber::___subcriber_callback(const std::string & topic){
    try{
        client_publisher.subscribe(topic,1)->wait();
        std::cout << "Subcribe to a topic" << topic << std::endl;
    } catch(const mqtt::exception& const_){
        std::cerr << "Error in subcribing to a topic" << const_.what() << std::endl;
    }
}
