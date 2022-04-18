#include <stdio.h>

#define MAX_LEN 10

// 선택 정렬 : 시간복잡도 O(n^2)
// 배열을 탐색하며 최솟값을 찾아 정렬하는 방식
// 정렬이 되어 있는 배열이라도 무조건 모든 루프를 돌아야 함.

int main(void) {
    int arr[MAX_LEN] = {9, 5, 3, 4, 1, 8, 7, 6, 2, 10};
    int i, j;
    int min, temp, index;

    for (i = 0; i < MAX_LEN; i++) {
        min = 11;
        for (j = i; j < MAX_LEN; j++) {
            if (arr[j] < min) {
                min = arr[j];
                index = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[index];
        arr[index] = temp;
    }

    for (i = 0; i < MAX_LEN; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}