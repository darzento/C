#include <stdio.h>

int main(void) {
    int arr[10] = {1, 5, 2, 3, 7, 8, 10, 4, 9, 6};
    int i, c, root, tmp;

    for (i = 1; i < 10; i++) {
        c = i;
        do {
            root = (c - 1) / 2;
            if (arr[root] < arr[c]) {
                tmp = arr[root];
                arr[root] = arr[c];
                arr[c] = tmp;
            }
            c = root;
        } while(c != 0);
    }

    for (i = 0; i < 10; i++) {
        printf("%d ",arr[i]);
    }
    
    printf("\n");

    for (i = 10 - 1; i >= 0; i--) {
        tmp = arr[0];
        arr[0] = arr[i];
        arr[i] = tmp;
        root = 0;
        c = 1;
        
        do {
            c = 2 * root + 1;
            if (c < i - 1 && arr[c] < arr[c + 1]) {
                c++;
            }
            if (c < i && arr[root] < arr[c]) {
                tmp = arr[root];
                arr[root] = arr[c];
                arr[c] = tmp;
            }
            root = c;
        } while(c < i);
    }

    for (i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}