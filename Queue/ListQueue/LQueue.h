#ifndef __L_QUEUE_H__
#define __L_QUEUE_H__

typedef int data_t;

typedef struct node_tag{
    data_t data;
    struct node_tag* next;
}node_t;

typedef struct queue_tag
{
    node_t* head;
    node_t* tail;
}queue_t;

void queueInit(queue_t* pQueue);
int queueIsEmpty(queue_t* pQueue);

void queueEnqueue(queue_t* pQueue, data_t data);
data_t queueDequeue(queue_t* pQueue);
data_t queuePeek(queue_t* pQueue);

#endif /* L_QUEUE_H__ */