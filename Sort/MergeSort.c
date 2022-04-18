#include <stdio.h>
#define MAX_LEN 8

int sorted[MAX_LEN];

void Merge(int data[], int start, int middle, int end) {
    int i, j, k, l;
    i = start;
    j = middle+1;
    k = start;

    while(i<=middle && j<=end){
        if(data[i]<=data[j]) {
            sorted[k++] = data[i++];
        } else {
            sorted[k++] = data[j++];
        }
    }
    
    // 남아 있는 값들을 일괄 복사
    if(i > middle){
        for(l=j; l<=end; l++) {
            sorted[k++] = data[l];
        }
    }
    // 남아 있는 값들을 일괄 복사
    else{
        for(l=i; l<=middle; l++) {
            sorted[k++] = data[l];
        }
    }
    
    for(l=start; l<=end; l++){
        data[l] = sorted[l];
    }
}

void MergeSort(int data[], int start, int end) {
    int middle;
    if (start < end) {  
        middle = (start + end) / 2;
        MergeSort(data, start, middle);
        MergeSort(data, middle + 1, end);
        Merge(data, start, middle, end);
    }
}

int main(void) {
    int i;
    int arr[MAX_LEN] = {21, 10, 12, 20, 25, 13, 15, 22};
    MergeSort(arr, 0, MAX_LEN - 1);
    
    for (i = 0; i < MAX_LEN; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}