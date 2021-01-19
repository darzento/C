#include "Stack.h"

void stackInit(stack_t* pStack)
{
    pStack->top_idx = -1;
}

int isEmpty(stack_t* pStack)
{
    if (pStack->top_idx == -1)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

void stackPush(stack_t* pStack, data_t data)
{
    pStack->stack[++pStack->top_idx] = data;
}

data_t stackPop(stack_t* pStack)
{
    if (isEmpty(pStack))
    {
        printf("Stack Memory Error!!!\n");
        exit(-1);
    }
    return pStack->stack[pStack->top_idx--];
}

data_t stackPeek(stack_t* pStack)
{
    if (isEmpty(pStack))
    {
        printf("Stack Memory Error!!!\n");
        exit(-1);
    }
    return pStack->stack[pStack->top_idx];
}