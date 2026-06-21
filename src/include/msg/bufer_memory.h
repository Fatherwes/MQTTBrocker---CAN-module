#include <stdlib.h>
#include <stdio.h>

/*Буфер для временного хранения
поступаемых данных со стороны сервера для
последующей передаче через брокер */
typedef struct{
    char cell_one[512];
    char cell_two[1024];
}buffer_cell_one;

typedef struct{
    char cell_one[512];
    char cell_two[1024];
}buffer_cell_two;