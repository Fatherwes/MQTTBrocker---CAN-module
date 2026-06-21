#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

/*Парсинг кадра  CAN ID стандарта 2.0А 11bit
через побитовыю операцию*/
#define PARSING_MAKE_ID_CAN_11bit(id_type, id_node, sub_node)  (((id_type & 0x7) << 8) | ((id_node &  0xF) << 4) | ((sub_node & 0xF)))
#define PARSING_ID_TYPE_11bit(id)  ((id >> 8) & 0x7)
#define PARSING_ID_NODE_11bit(id)  ((id >> 4) & 0xF)
#define PARSING_ID_SUB_NODE_11bit(id)  ((id) & 0xf)

/*Парсинг кадра CAN ID стандарта 2.0B 29bit*/
#define PARSING_MAKE_ID_CAN_29bit(id_type, id_node, sub_node, id_msg) (((id_type & 0xF) << 25) | ((id_node & 0x1F) << 20) | ((sub_node & 0x1F) << 15) | ((id_msg & 0x1F) << 10))
#define PARSING_ID_TYPE_29bit(id)  ((id >> 25) & 0xF)
#define PARSING_ID_NODE_29bit(id)  ((id >> 20) & 0x1F)
#define PARSING_ID_SUBNODE_29bit(id)  ((id >> 15) & 0x1F)
#define PARSING_ID_MSG_29bit(id)  ((id >> 10) & 0x1F)

/*Для сокета была решенно применить аналогичный алгоритм с кадром ID,
но в формате организации структуры пакетов и их назначений*/
#define PARSING_MAKE_TOPIC_16bit(topic,node,sub_node,msg)  (((topic & 0xF) << 12) | ((node & 0xF) << 8) | ((sub_node & 0xF) << 4) |  (msg & 0xF))
#define PARSING_TOPIC_NODE(id)  ((id >> 12)  & 0xF) 
#define PARSING_TOPIC_SUB_NODE(id)  ((id >> 8) & 0xF)
#define PARSING_TOPIC_MSG(id)  ((id >> 4) & 0xF)
#define PARSING_TOPIC(id)  (id & 0xF) 

 


