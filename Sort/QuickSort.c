#include <stdio.h>

#define MAX_LEN 10

void QuickSort(int* data, int start, int end) {
    if (start >= end) {
        return ;
    }

    int key = start;
    int i = start + 1;
    int j = end;
    int temp;

    while (i <= j) {
        while (i <= end && data[i] <= data[key]) {
            i++;
        }
        while (j > start && data[j] >= data[key]) {
            j--;
        }
        if (i > j) {
            temp = data[j];
            data[j] = data[key];
            data[key] = temp;
        } else {
            temp = data[i];
            data[i] = data[j];
            data[j] = temp;
        }
    }
    QuickSort(data, start, j - 1);
    QuickSort(data, j + 1, end);
}

int main(void) {
    int arr[MAX_LEN] = {1, 10, 5, 8, 7, 6, 4, 3, 2, 9};
    QuickSort(arr, 0, MAX_LEN - 1);
    for (int i = 0; i < MAX_LEN; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}