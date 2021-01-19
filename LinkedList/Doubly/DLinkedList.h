#ifndef __D_LINKED_LIST_H__
#define __D_LINKED_LIST_H__

#include<stdio.h>
#include<stdlib.h>

typedef int data_t;

typedef struct _node{
    data_t data;
    struct _node* next;
    struct _node* prev;
}Node;

typedef struct _d_linkedlist{
    Node* head;
    Node* cur;
    // Node* before;
    int numOfData;
}DList;

typedef DList List;

void ListInit(List* pList);
void LInsert(List* pList, data_t pData);

int LFirst(List* pList, data_t* pData);
int LNext(List* pList, data_t* pData);
int LPrevious(List* pList, data_t* pData);

int LCount(List* pList);

#endif /*__D_LINKED_LIST_H__*/


