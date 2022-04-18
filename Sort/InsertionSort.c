#include <stdio.h>
#define MAX_LEN 10

// 아직 잘 이해가 되지 않음 - 220316 버블 정렬이랑 무슨 차이야? 아 루프 자체를 안도는건가..? 모르겠음...

int main(void) {
    int i, j, temp;
    int arr[MAX_LEN] = {1, 10, 5, 8, 7, 6, 4, 3, 2, 9};

    // for (i = 0; i < MAX_LEN; i++) {
    //     for (j = MAX_LEN - 1; j >= i; j--) {
    //         if (arr[j] < arr[j + 1]) {
    //             temp = arr[j];
    //             arr[j] = arr[j + 1];
    //             arr[j + 1] = temp;
    //         }
    //     }
    // }
    for (i = 0; i < MAX_LEN - 1; i++) {
        j = i;
        while(j >= 0 && arr[j] > arr[j + 1]) {
            temp = arr[j];
            arr[j] = arr[j + 1];
            arr[j + 1] = temp;
            j--;
        }
    }

    for (i = 0; i < MAX_LEN; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}