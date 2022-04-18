#include <stdio.h>
#define MAX_LEN 10

// O(n^2)의 시간 복잡도를 가진다.
// 정렬이 되어 있는 배열이라도 무조건 모든 루프를 돌아야 함.

int main(void) {
    int i, j, temp;
    int arr[MAX_LEN] = {1, 10, 5, 8, 7, 6, 4, 3, 2, 9};

    for (i = 0; i < MAX_LEN; i++) { // 총 배열의 갯수 만큼 반복해서 동작
        for (j = 0; j < MAX_LEN - 1 - i; j++) { // 9번, 8번, 7번,... 횟수가 줄어들면서 가장 왼쪽으로 제일 높은 수 정렬.
            if (arr[j] < arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for (i = 0; i < MAX_LEN; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}