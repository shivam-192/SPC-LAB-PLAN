#include <stdio.h>

int main()
{
    int num, temp, count = 0;
    int reverse = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;


    do
    {
        count++;
        temp = temp / 10;
    } while (temp != 0);

    
    temp = num;

    while (temp != 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);

    printf("Reverse of number = %d\n", reverse);

    return 0;
}