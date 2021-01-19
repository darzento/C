#include <stdio.h>
#include "arrayList.h"

int main(void)
{
    list_t list;
    data_t data;
    ListInit(&list);

    int i;

    for (i = 1; i < 10; i++)
    {
        LInsert(&list, i);
    }
    if (LFirst(&list, &data))
    {
        printf("data : %d \n", data);
        while(LNext(&list, &data))
        {
            printf("data : %d \n", data);
        }
    }
    printf("---------------------------\n");
    i = 0;

    if (LFirst(&list, &data))
    {
        i += data;
        while(LNext(&list, &data))
        {
            i += data;
        }

        printf("data's Sum : %d \n", i);
    }
    printf("---------------------------\n");
    if (LFirst(&list, &data))
    {
        if (((data % 2) == 0) || ((data % 3) == 0))
        {
            printf("remove data : %d \n", LRemove(&list));
        }
        while(LNext(&list, &data))
        {
            if (((data % 2) == 0) || ((data % 3) == 0))
            {
                printf("remove data : %d \n", LRemove(&list));
            }
        }
    }
    printf("---------------------------\n");
    if (LFirst(&list, &data))
    {
        printf("remain data : %d \n", data);
        while(LNext(&list, &data))
        {
            printf("remain data : %d \n", data);
        }
    }

    return 0;
}