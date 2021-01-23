#ifndef __INFIX_TO_POSTFIX_H__
#define __INFIX_TO_POSTFIX_H__

int getOpPrev(char op);
int whoPrecOp(char op1, char op2);
void convertToRPNExp(char exp[]);

#endif /*__INFIX_TO_POSTFIX_H__*/
