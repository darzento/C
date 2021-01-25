#ifndef __DEQUE_H__
#define __DEQUE_H__

typedef int data_t;

typedef struct node_tag
{
    data_t data;
    struct node_tag* next;
    struct node_tag* prev;
}node_t;


typedef struct deque_tag
{
    node_t* head;
    node_t* tail;
}deque_t;

void dequeInit(deque_t* pDeque);
int dequeIsEmpty(deque_t* pDeque);
void dequeAddHead(deque_t* pDeque, data_t data);
void dequeAddTail(deque_t* pDeque, data_t data);
data_t dequeRemoveHead(deque_t* pDeque);
data_t dequeRemoveTail(deque_t* pDeque);
data_t dequeGetHead(deque_t* pDeque);
data_t dequeGetTail(deque_t* pDeque);

#endif  /* __DEQUE_H__ */