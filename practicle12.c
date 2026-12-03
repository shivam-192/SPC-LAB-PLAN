#include <stdio.h>

int main()
{
    int num, original, temp;
    int digits = 0, sum = 0, remainder, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Negative numbers are not Armstrong numbers.\n");
        return 0;
    }

    original = num;
    temp = num;

    do
    {
        digits++;
        temp /= 10;
    } while (temp != 0);

    for (temp = num; temp > 0; temp /= 10)
    {
        remainder = temp % 10;
        power = 1;

        for (int i = 1; i <= digits; i++)
        {
            power = power * remainder;
        }

        sum = sum + power;
    }

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}