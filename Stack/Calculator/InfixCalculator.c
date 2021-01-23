#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "InfixToPostfix.h"
#include "PostCalculator.h"
#include "InfixCalculator.h"

int evalInfixExp(char exp[])
{
    int len = strlen(exp);
    int ret;
    char* expCopy = (char*) malloc(len + 1);
    strcpy(expCopy, exp);

    convertToRPNExp(expCopy);
    ret = evalRPNExp(expCopy);

    free(expCopy);
    return ret;
}