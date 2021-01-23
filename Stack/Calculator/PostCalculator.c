#include <string.h>
#include <ctype.h>
#include "PostCalculator.h"
#include "ListStack.h"

int evalRPNExp(char exp[])
{
    stack_t stack;
    int expLen = strlen(exp);
    int i;
    char tok, op1, op2;
    
    stackInit(&stack);
    for (i = 0; i < expLen; i++)
    {
        tok = exp[i];

        if (isdigit(tok))
        {
            stackPush(&stack, tok - '0');
        }
        else
        {
            op2 = stackPop(&stack);
            op1 = stackPop(&stack);

            switch(tok)
            {
                case '+' :
                    stackPush(&stack, op1 + op2);
                    break;
                case '-' :
                    stackPush(&stack, op1 - op2);
                    break;
                case '*' :
                    stackPush(&stack, op1 * op2);
                    break;
                case '/' :
                    stackPush(&stack, op1 / op2);
                    break;
            }
        }
    }
    return stackPop(&stack);
}