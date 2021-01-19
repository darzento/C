#ifndef __ARRAY_LIST_H__
#define __ARRAY_LIST_H__

#include <stdio.h>
#include <stdlib.h>

#define MAX_LEN 100

typedef int data_t;
typedef struct LIST_TAG{
    int index;
    int last;

    data_t array[MAX_LEN];
} list_t;

void ListInit(list_t* pList);
void LInsert(list_t* pList, data_t pData);
int LFirst(list_t* pList, data_t* pData);
int LNext(list_t* pList, data_t* pData);
data_t LRemove(list_t* pList);
int LCount(list_t* pList);

#endif