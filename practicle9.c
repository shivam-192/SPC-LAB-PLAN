#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, V, S;
    float b, p, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + (a * t);

    printf("V = %.2f\n", V);

    S = (u * t) + (0.5 * a * t * t);

    printf("S = %.2f\n", S);

    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);

    H = sqrt((b * b) + (p * p));

    printf("H = %.2f\n", H);

    return 0;
}