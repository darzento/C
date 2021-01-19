#ifndef __C_LINKED_LIST_H__
#define __C_LINKED_LIST_H__

#include <stdio.h>
#include <stdlib.h>

typedef int data_t;

typedef struct _node{
    data_t data;
    struct _node* next;
}Node;

typedef struct _c_linkedlist{
    Node* tail;
    Node* cur;
    Node* before;
    int numOfData;
}CList;

typedef CList List;

void ListInit(List* pList);
void LInsert(List* pList, data_t pData);
void LInsertFront(List* pList, data_t pData);
int LFirst(List* pList, data_t* pData);
int LNext(List* pList, data_t* pData);
data_t LRemove(List* pList);
int LCount(List* pList);


#endif // __C_LINKED_LIST_H__