#include "ListStack.h"

void stackInit(stack_t* pStack)
{
    pStack->head = NULL;
}

int isEmpty(stack_t* pStack)
{
    if (pStack->head == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void stackPush(stack_t* pStack, data_t data)
{
    Node* newNode = (Node*) malloc(sizeof(Node));

    newNode->data = data;
    newNode->next = pStack->head;

    pStack->head = newNode;
}

data_t stackPop(stack_t* pStack)
{
    data_t rdata;
    Node* rnode;

    if (isEmpty(pStack))
    {
        printf("Stack Memory Error!!!\n");
        exit(-1);
    }

    rdata = pStack->head->data;
    rnode = pStack->head;

    pStack->head = pStack->head->next;
    free(rnode);

    return rdata;
}

data_t stackPeek(stack_t* pStack)
{
    if (isEmpty(pStack))
    {
        printf("Stack Memory Error!!!\n");
        exit(-1);
    }
    return pStack->head->data;
}