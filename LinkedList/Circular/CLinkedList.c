#include "CLinkedList.h"

void ListInit(List* pList)
{
    pList->tail = NULL;
    pList->cur = NULL;
    pList->before = NULL;
    pList->numOfData = 0;
}

void LInsert(List* pList, data_t pData)
{
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = pData;

    if (pList->tail == NULL)
    {
        pList->tail = newNode;
        newNode->next = newNode;
    }
    else
    {
        newNode->next = pList->tail->next;
        pList->tail->next = newNode;
        pList->tail = newNode;
    }
    pList->numOfData++;
}

void LInsertFront(List* pList, data_t pData)
{
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = pData;

    if (pList->tail == NULL)
    {
        pList->tail = newNode;
        newNode->next = newNode;
    }
    else
    {
        newNode->next = pList->tail->next;
        pList->tail->next = newNode;
    }
    pList->numOfData++;
}

int LFirst(List* pList, data_t* pData)
{
    if (pList->tail == NULL)
    {
        return 0;
    }
    else
    {
        pList->before = pList->tail;
        pList->cur = pList->tail->next;

        *pData = pList->cur->data;

        return 1;
    }
    return 0;    
}

int LNext(List* pList, data_t* pData)
{
    if (pList->tail == NULL)
    {
        return 0;
    }
    else
    {
        pList->before = pList->cur;
        pList->cur = pList->cur->next;

        *pData = pList->cur->data;

        return 1;
    }
    return 0;
}

data_t LRemove(List* pList)
{
    Node* delNode = pList->cur;
    data_t retData = delNode->data;

    if (delNode == pList->tail)
    {
        if (pList->tail == pList->tail->next)
        {
            pList->tail = NULL;
        }
        else
        {
            pList->tail = pList->before;
        }
        
    }
    pList->before->next = delNode->next;
    pList->cur = pList->before;

    free(delNode);
    pList->numOfData--;

    return retData;
}

int LCount(List* pList)
{
    return pList->numOfData;
}