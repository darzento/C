#include <stdio.h>
#define LINE_LENGTH (1024)

int main(void) {
    int sum = 0;
    int num;
    char line[LINE_LENGTH];
    char word[LINE_LENGTH];  /*string을 받을 때 입력받는 배열인 line과 크기가 똑같으면 절대 overflow가 발생하지 않는다.*/

    while(1) {
        if (fgets(line, LINE_LENGTH, stdin) == NULL) {
            clearerr(stdin);
            break;
        }

        if (sscanf(line, "%d\n", &num) == 1) {
            sum += num;
        }

        if (sscanf(line, "%s\n", word) == 1) {
            printf("%s\n", word);
        }
        printf("sum : %d\n", sum);
    }
    return 0;
}