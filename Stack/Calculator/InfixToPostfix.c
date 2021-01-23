#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "InfixToPostfix.h"
#include "ListStack.h"

int getOpPrev(char op)
{
    switch (op)
    {
        case '*':
        case '/':
            return 5;
        case '+':
        case '-':
            return 3;
        case '(':
            return 1;
        default:
            return -1;
    }
}

int whoPrecOp(char op1, char op2)
{
    int op1Prec = getOpPrev(op1);
    int op2Prec = getOpPrev(op2);

    if (op1Prec > op2Prec)
    {
        return 1;
    }
    else if (op1Prec < op2Prec)
    {
        return -1;
    }
    else
    {
        return 0;
    }
}

void convertToRPNExp(char exp[])
{
    
    stack_t stack;
    int expLen = strlen(exp);
    char* convExp = (char*)malloc(expLen + 1);

    int i, idx = 0;
    char tok, popOp;

    memset(convExp, 0, sizeof(char) * expLen + 1);
    stackInit(&stack);
    for (i = 0; i < expLen; i++)
    {
        tok = exp[i];

        if (isdigit(tok))
        {
            convExp[idx++] = tok;
        }
        else
        {
            switch(tok)
            {
                case '(':
                    stackPush(&stack, tok);
                    break;
                case ')':
                    
                    while(1)
                    {
                        popOp = stackPop(&stack);

                        if (popOp == '(')
                        {
                            break;
                        }
                        convExp[idx++] = popOp;
                    }
                    break;
                case '+' :
                case '-' :
                case '*' :
                case '/' :
                    while(!isEmpty(&stack) && whoPrecOp(stackPeek(&stack), tok) >= 0)
                    {
                        convExp[idx++] = stackPop(&stack);
                    }
                    stackPush(&stack, tok);
                    break;
            }
        }
    }
    
    while(!isEmpty(&stack))
    {
        convExp[idx++] = stackPop(&stack);
    }
    strcpy(exp, convExp);
    free(convExp);
}