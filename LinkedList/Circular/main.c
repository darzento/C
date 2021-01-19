#include "CLinkedList.h"

int main(void)
{
    List list;
    data_t data;

    ListInit(&list);

    LInsert(&list, 11);  LInsertFront(&list, 22);
	LInsert(&list, 22);  LInsertFront(&list, 11);
	LInsert(&list, 33);	 LInsertFront(&list, 2);

    printf("data count : %d\n", LCount(&list));

    if (LFirst(&list, &data))
    {
        printf("data : %d \n", data);

        for (int i = 0; i < LCount(&list) - 1; i++)
        {
            if (LNext(&list, &data))
            {
                printf("data : %d \n", data);
            }
        }
    }

    return 0;
}