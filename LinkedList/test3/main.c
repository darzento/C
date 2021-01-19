#include <stdio.h>
#include "LinkedList.h"

int compareData(data_t d1, data_t d2)
{
	if (d1 >= d2)
	{
		return 1;
	}
	else if (d1 < d2)
	{
		return 0;
	}
}

int main(void)
{
	List list;
	int data;
	ListInit(&list);
	SetSortRule(&list, compareData);

	LInsert(&list, 11);  LInsert(&list, 11);
	LInsert(&list, 22);  LInsert(&list, 22);
	LInsert(&list, 33);	 LInsert(&list, 2);

	printf("data count : %d \n", LCount(&list));

	if(LFirst(&list, &data))
	{
		printf("%d ", data);
		
		while(LNext(&list, &data))
			printf("%d ", data);
	}
	printf("\n\n");

	if(LFirst(&list, &data))
	{
		if(data == 22)
			LRemove(&list);
		
		while(LNext(&list, &data))
		{
			if(data == 22)
				LRemove(&list);
		}
	}

	printf("data count : %d \n", LCount(&list));

	if(LFirst(&list, &data))
	{
		printf("%d ", data);
		
		while(LNext(&list, &data))
			printf("%d ", data);
	}
	printf("\n\n");
	return 0;
}