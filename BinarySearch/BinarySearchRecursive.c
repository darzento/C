#include <stdio.h>

int BSearch(int ar[], int first, int last, int target)
{
    int mid;

    if (first > last)
    {
        return -1;
    }
    mid = (first + last) / 2;

    if (target == ar[mid])
    {
        return mid;
    }
    else
    {
        if (target < ar[mid])
        {
            return BSearch(ar, first, mid - 1, target);
        }
        else
        {
            return BSearch(ar, mid + 1, last, target);
        }
    }
}

int main(void)
{
    int arr[] = {1, 3, 5, 7, 9};
    int idx;

    idx = BSearch(arr, 0, (sizeof(arr) / sizeof(int)) - 1, 7);
    if (idx == -1)
    {
        printf("Search failed!\n");
    }
    else
    {
        printf("index : %d\n", idx);
    }

    idx = BSearch(arr, 0, (sizeof(arr) / sizeof(int)) - 1, 4);
    if (idx == -1)
    {
        printf("Search failed!\n");
    }
    else
    {
        printf("index : %d\n", idx);
    }
    return 0;
}