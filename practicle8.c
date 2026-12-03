#include <stdio.h>

int main()
{
    int a, b, c, maximum;
    int num = 10;
    float result;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    
    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", maximum);

    result = (float)num / 3;

    printf("\nType Casting Example:\n");
    printf("Integer number = %d\n", num);
    printf("After type casting = %.2f\n", result);

    
    int x = (int)12.75;
    float y = (float)10;
    char z = (char)65;

    printf("Float to Integer = %d\n", x);
    printf("Integer to Float = %.2f\n", y);
    printf("Integer to Character = %c\n", z);

    return 0;
}