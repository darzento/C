#include <stdio.h>
#include <stdlib.h>
#include "LQueue.h"

void queueInit(queue_t* pQueue)
{
    pQueue->head = NULL;
    pQueue->tail = NULL;
}

int queueIsEmpty(queue_t* pQueue)
{
    if (pQueue->head == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void queueEnqueue(queue_t* pQueue, data_t data)
{
    node_t* newNode = (node_t*)malloc(sizeof(node_t));
    newNode->data = data;
    newNode->next = NULL;

    if (queueIsEmpty(pQueue))
    {
        pQueue->head = newNode;
        pQueue->tail = newNode;
    }
    else
    {
        pQueue->tail->next = newNode;
        pQueue->tail = newNode;
    }
}

data_t queueDequeue(queue_t* pQueue)
{
    node_t* delNode;
    data_t ret;
    
    if (queueIsEmpty(pQueue))
    {
        printf("Queue Memory Error!!\n");
        exit(-1);
    }
    
    delNode = pQueue->head;
    ret = pQueue->head->data;
    pQueue->head = pQueue->head->next;

    free(delNode);

    return ret;
}

data_t queuePeek(queue_t* pQueue)
{    
    if (queueIsEmpty(pQueue))
    {
        printf("Queue Memory Error!!\n");
        exit(-1);
    }

    return pQueue->head->data;
}
