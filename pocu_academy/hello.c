#include <stdio.h>
void do_something(int* data, int score) {
    printf("%d", sizeof(data));
    printf("%d", sizeof(score));
}
int main(void) {
    int values[3] = {2, 3, 4};
    int score = 10;

    printf("%d", sizeof(values));
    printf("%d", sizeof(score));

    do_something(values, score);

}