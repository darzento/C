#include <stdio.h>
#include <string.h>

char* tokenizer(char text[], const char* delims) {
    static char* data;
    static char* end;
    char* token;
    int i;
    if (text != NULL) {
        data = text;
        end = text + strlen(text) + 1;
    }
    token = data;
    if (token == end) {
        return NULL;
    }

    while(*data != '\0') {
        *++data;
        for (i = 0; i < strlen(delims); i++) {
            if (*data == delims[i]) {
                *data = '\0';
            }
        }
    }
    *++data;
    return token;
}

int main(void) {
    char text[] = "Hi there.Hello.Bye.hi";
    const char* delims = ",. ";
    char* token;
    //printf("%c\n", *text);
    token = tokenizer(text, delims);
    printf("%c\n", *token);
    token = tokenizer(NULL, delims);
    printf("%c\n", *token);
    token = tokenizer(NULL, delims);
    printf("%c\n", *token);
    token = tokenizer(NULL, delims);
    printf("%c\n", *token);
    token = tokenizer(NULL, delims);
    printf("%c\n", *token);

    return 0;
}