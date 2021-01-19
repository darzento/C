#include "DLinkedList.h"

void ListInit(List* pList)
{
    pList->head = NULL;
    pList->cur = NULL;
    pList->numOfData = 0;
}

void LInsert(List* pList, data_t pData)
{
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = pData;

    newNode->next = pList->head;

    if (pList->head != NULL)
    {
        pList->head->prev = newNode;
    }
    newNode->prev = NULL;
    pList->head = newNode;

    pList->numOfData++;
}

int LFirst(List* pList, data_t* pData)
{
    if (pList->head == NULL)
    {
        return 0;
    }
    else
    {
        pList->cur = pList->head;
        *pData = pList->cur->data;

        return 1;
    }
    return 0;
}

int LNext(List* pList, data_t* pData)
{
    if (pList->cur->next == NULL)
    {
        return 0;
    }
    else
    {
        pList->cur = pList->cur->next;
        *pData = pList->cur->data;

        return 1;
    }
    return 0;
}

int LPrevious(List* pList, data_t* pData)
{
    if (pList->cur->prev == NULL)
    {
        return 0;
    }
    else
    {
        pList->cur = pList->cur->prev;
        *pData = pList->cur->data;

        return 1;
    }
    return 0;
    
}

int LCount(List* pList)
{
    return pList->numOfData;
}