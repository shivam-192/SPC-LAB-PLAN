#include <stdio.h>

#define PI 3.14159
#define SQUARE(x) ((x) * (x))

int main()
{
    int num = 5;
    float radius = 4.0;

    // Display macro values
    printf("Value of PI = %.2f\n", PI);

    printf("Number = %d\n", num);

    printf("Square = %d\n", SQUARE(num));

    printf("Area of circle = %.2f\n", PI * radius * radius);


    return 0;
}