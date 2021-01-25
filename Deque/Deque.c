#include <stdio.h>
#include <stdlib.h>
#include "Deque.h"

void dequeInit(deque_t* pDeque)
{
    pDeque->head = NULL;
    pDeque->tail = NULL;
}

int dequeIsEmpty(deque_t* pDeque)
{
    if (pDeque->head == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void dequeAddHead(deque_t* pDeque, data_t data)
{
    node_t* newNode = (node_t*)malloc(sizeof(node_t));
    newNode->data = data;
    newNode->next = pDeque->head;

    if (dequeIsEmpty(pDeque))
    {  
        pDeque->tail = newNode;
    }
    else
    {
        pDeque->head->prev = newNode;
    }

    newNode->prev = NULL;
    pDeque->head = newNode;
}

void dequeAddTail(deque_t* pDeque, data_t data)
{
    node_t* newNode = (node_t*)malloc(sizeof(node_t));
    newNode->data = data;
    newNode->prev = pDeque->tail;


    if (dequeIsEmpty(pDeque))
    {
        pDeque->head = newNode;
    }
    else
    {
        pDeque->tail->next = newNode;
    }

    newNode->next = NULL;
    pDeque->tail = newNode;
}

data_t dequeRemoveHead(deque_t* pDeque)
{
    node_t* delNode = pDeque->head;
    data_t ret;

    if (dequeIsEmpty(pDeque))
    {
        printf("Queue Memory Error!!\n");
        exit(-1);
    }
    ret = delNode->data;
    pDeque->head = pDeque->head->next;

    free(delNode);

    if (pDeque->head == NULL)
    {
        pDeque->tail = NULL;
    }
    else
    {
        pDeque->head->prev = NULL;
    }
    
    return ret;
}

data_t dequeRemoveTail(deque_t* pDeque)
{
    node_t* delNode = pDeque->head;
    data_t ret;

    if (dequeIsEmpty(pDeque))
    {
        printf("Queue Memory Error!!\n");
        exit(-1);
    }
    ret = delNode->data;
    pDeque->tail = pDeque->tail->next;

    free(delNode);

    if (pDeque->tail == NULL)
    {
        pDeque->head = NULL;
    }
    else
    {
        pDeque->tail->next = NULL;
    }
    
    return ret;
}

data_t dequeGetHead(deque_t* pDeque)
{
    if (dequeIsEmpty(pDeque))
    {
        printf("Queue Memory Error!!\n");
        exit(-1);
    }
    return pDeque->head->data;
}

data_t dequeGetTail(deque_t* pDeque)
{
    if (dequeIsEmpty(pDeque))
    {
        printf("Queue Memory Error!!\n");
        exit(-1);
    }
    return pDeque->tail->data;
}