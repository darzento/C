#include "arrayList.h"

void ListInit(list_t* pList)
{
    pList->last = 0;
    pList->index = -1;
}

void LInsert(list_t* pList, data_t pData)
{
    if (pList->last > MAX_LEN)
    {
        printf("list index is bigger than MAX_LEN!");

        return ;
    }
    pList->array[pList->last++] = pData;
}

int LFirst(list_t* pList, data_t* pData)
{
    if (pList->last != 1)
    {
        pList->index = 0;
        *pData = pList->array[pList->index];
        return 1;
    }
    else
    {
        return 0;
    }
    return 0;
}

int LNext(list_t* pList, data_t* pData)
{
    if ((pList->last - 1) <= (pList->index))
    {
        return 0;
    }
    else
    {
        *pData = pList->array[++pList->index];
        return 1;
    }
    return 0;
}

data_t LRemove(list_t* pList)
{   
    int first = pList->index;
    int last = pList->last;
    data_t data = pList->array[first];
    int i = 0;

    for (i = first; i < last - 1; i++)
    {
        pList->array[i] = pList->array[i + 1];
    }
    pList->index--;
    pList->last--;

    return data;
}

int LCount(list_t* pList)
{
    return pList->last;
}