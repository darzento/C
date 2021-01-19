#ifndef __LINKED_LIST_H__
#define __LINKED_LIST_H__

#include <stdio.h>
#include <stdlib.h>

typedef int data_t;

typedef struct _node{
    data_t data;
    struct _node* next;
}Node;

typedef struct _linkedList{
    Node* head;
    Node* cur;
    Node* before;
    int numOfData;
    int (*comp)(data_t d1, data_t d2);
}LinkedList;

typedef LinkedList List;

void ListInit(List* pList);
void LInsert(List* pList, data_t pData);
int LFirst(List* pList, data_t* pData);
int LNext(List* pList, data_t* pData);
data_t LRemove(List* pList);
int LCount(List* pList);
void SetSortRule(List* pList, int (*comp)(data_t d1, data_t d2));

#endif // __LINKED_LIST_H__