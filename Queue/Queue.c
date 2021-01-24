#include <stdio.h>
#include <stdlib.h>
#include "Queue.h"

void queueInit(queue_t* pQueue)
{
    pQueue->pop_idx = 0;
    pQueue->push_idx = 0;
}

int queueIsEmpty(queue_t* pQueue)
{
    if (pQueue->pop_idx == pQueue->push_idx)
    {
        // printf("empty!\n");
        return 1;
    }
    else
    {
        // printf("no-empty!\n");
        return 0;
    }
}

int queueIsFull(queue_t* pQueue)
{
    if (((pQueue->push_idx + 1) % MAX_LEN) == pQueue->pop_idx)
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
    if (queueIsFull(pQueue))
    {
        printf("Queue Memory Error!!\n");
        exit(-1);
    }
    // printf("data input : %d\n", data);
    // printf("pushIdx : %d\n", pQueue->push_idx);
    pQueue->queue[pQueue->push_idx++] = data;
    pQueue->push_idx &= (MAX_LEN);
}

data_t queueDequeue(queue_t* pQueue)
{
    data_t temp;
    if (queueIsEmpty(pQueue))
    {
        printf("Queue Memory Error!!\n");
        exit(-1);
    }
    // printf("popIdx : %d\n", pQueue->pop_idx);
    temp = pQueue->queue[pQueue->pop_idx++];
    pQueue->pop_idx &= (MAX_LEN);
    // printf("data output : %d\n", temp);
    return temp;
}

data_t queuePeek(queue_t* pQueue)
{
    if (queueIsEmpty(pQueue))
    {
        printf("Queue Memory Error!!\n");
        exit(-1);
    }
    return pQueue->queue[pQueue->pop_idx];
}