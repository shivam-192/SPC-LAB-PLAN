#include <stdio.h>

int global = 100;

void staticExample()
{
    static int count = 0;

    count++;

    printf("Static count = %d\n", count);
}

int main()
{
    auto int a = 10;

    register int b = 20;

    extern int global;

    printf("Auto variable = %d\n", a);

    printf("Register variable = %d\n", b);

    printf("Extern variable = %d\n", global);

    printf("\nStatic variable example:\n");

    staticExample();
    staticExample();
    staticExample();

    return 0;
}