#ifndef __LIST_STACK_H__
#define __LIST_STACK_H__

#include <stdio.h>
#include <stdlib.h>

#define MAX_LEN 100

typedef int data_t;

typedef struct _node{
    data_t data;
    struct _node* next;
}Node;

typedef struct _listStack{
    Node* head;
}ListStack;

typedef ListStack stack_t;

void stackInit(stack_t* pStack);
int isEmpty(stack_t* pStack);
void stackPush(stack_t* pStack, data_t data);
data_t stackPop(stack_t* pStack);
data_t stackPeek(stack_t* pStack);

#endif /*__LIST_STACK_H__*/