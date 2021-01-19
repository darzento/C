#include "LinkedList.h"

void ListInit(List* pList)
{
    pList->head = (Node*)malloc(sizeof(Node));
    pList->head->next = NULL;
    pList->comp = NULL;
    pList->numOfData = 0;
}

void FInsert(List* pList, data_t pData)
{
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = pData;

    newNode->next = pList->head->next;
    pList->head->next = newNode;

    pList->numOfData++;
}

void SInsert(List* pList, data_t pData)
{
    Node* newNode = (Node*) malloc(sizeof(Node));
    Node* pred = pList->head;
    newNode->data = pData;

    while((pred->next != NULL) && (pList->comp(pData, pred->next->data) != 0))
    {
        pred = pred->next;
    }
    newNode->next = pred->next;
    pred->next = newNode;

    pList->numOfData++;
}

void LInsert(List* pList, data_t pData)
{
    if (pList->comp == NULL)
    {
        FInsert(pList, pData);
    }
    else
    {
        SInsert(pList, pData);
    }
}

int LFirst(List* pList, data_t* pData)
{
    if (pList->head->next == NULL)
    {
        return 0;
    }
    else
    {
        pList->before = pList->head;
        pList->cur = pList->head->next;

        *pData = pList->cur->data;
        return 1;
    }
}

int LNext(List* pList, data_t* pData)
{
    if (pList->cur->next == NULL)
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
}

data_t LRemove(List* pList)
{
    Node* delNode = pList->cur;
    data_t data = delNode->data;

    pList->before->next = pList->cur->next;
    pList->cur = pList->before;

    free(delNode);
    pList->numOfData--;
    return data;
}

int LCount(List* pList)
{
    return pList->numOfData;
}

void SetSortRule(List* pList, int (*comp)(data_t d1, data_t d2))
{
    pList->comp = comp;
}