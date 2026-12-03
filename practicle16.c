#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch (num > 0 ? 1 : (num < 0 ? -1 : 0))
    {
        case 1:
            printf("Positive number.\n");
            break;

        case -1:
            printf("Negative number.\n");
            break;

        case 0:
            printf("Zero.\n");
            break;
    }

    return 0;
}