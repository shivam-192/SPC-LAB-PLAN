#include <stdio.h>

int main()
{
    int a = 10;
    float b = 12.5;
    double c = 123.456;
    char d = 'A';

    short int e = 20;
    long int f = 100000;
    unsigned int g = 50;

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Double = %.3lf\n", c);
    printf("Character = %c\n", d);

    printf("\n----- Type Modifiers -----\n");

    printf("Short Integer = %hd\n", e);
    printf("Long Integer = %ld\n", f);
    printf("Unsigned Integer = %u\n", g);

    printf("\n----- Size of Data Types -----\n");

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of double = %zu bytes\n", sizeof(c));
    printf("Size of char = %zu bytes\n", sizeof(d));
    printf("Size of short int = %zu bytes\n", sizeof(e));
    printf("Size of long int = %zu bytes\n", sizeof(f));

    return 0;
}