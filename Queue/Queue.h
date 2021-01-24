#ifndef __QUEUE_H__
#define __QUEUE_H__

#define MAX_LEN 0x7F

typedef int data_t;
typedef struct Queue_tag
{
    int pop_idx;
    int push_idx;
    data_t queue[MAX_LEN + 1];
}queue_t;

void queueInit(queue_t* pQueue);
int queueIsEmpty(queue_t* pQueue);

void queueEnqueue(queue_t* pQueue, data_t data);
data_t queueDequeue(queue_t* pQueue);
data_t queuePeek(queue_t* pQueue);


#endif  /* __QUEUE_H__ */