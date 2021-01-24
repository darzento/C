#include <stdio.h>
#include "LQueue.h"

int main(void)
{
    queue_t Q;

    queueInit(&Q);

    queueEnqueue(&Q, 1);
    queueEnqueue(&Q, 2);
    queueEnqueue(&Q, 3);
    queueEnqueue(&Q, 4);
    queueEnqueue(&Q, 5);

    while(!queueIsEmpty(&Q))
    {
        printf("%d ", queueDequeue(&Q));
    }
    
    return 0;
}