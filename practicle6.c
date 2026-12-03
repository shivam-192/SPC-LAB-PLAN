#include <stdio.h>

#define PI 3.14159

int globalVariable = 100;

int main()
{
    int age = 18;
    float height = 5.8;
    char grade = 'A';

    const int DAYS = 7;

    printf("Integer value: %d\n", age);
    printf("Float value: %.2f\n", height);
    printf("Character value: %c\n", grade);

    printf("Constant DAYS: %d\n", DAYS);
    printf("Constant PI: %.5f\n", PI);

    printf("Global variable: %d\n", globalVariable);

    
    {
        int localVariable = 50;

        printf("Local variable: %d\n", localVariable);
    }

    return 0;
}