#ifndef __STACK_H__
#define __STACK_H__

#include <stdio.h>
#include <stdlib.h>

#define MAX_LEN 100

typedef int data_t;

typedef struct Stack_tag
{
    data_t stack[MAX_LEN];
    int top_idx;
} stack_t;

void stackInit(stack_t* pStack);
int isEmpty(stack_t* pStack);
void stackPush(stack_t* pStack, data_t data);
data_t stackPop(stack_t* pStack);
data_t stackPeek(stack_t* pStack);

#endif /*__STACK_H__*/