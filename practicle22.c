#include <stdio.h>

int main()
{
    int i;

    printf("Break Example:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;

        printf("%d ", i);
    }

    printf("\n\nContinue Example:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;

        printf("%d ", i);
    }

    printf("\n\nGoto Example:\n");

    i = 1;

start:

    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}