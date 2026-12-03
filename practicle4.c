#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float marks1, marks2, marks3, total, percentage;

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    total = marks1 + marks2 + marks3;
    percentage = total / 3;

    printf("\n----- Student Details -----\n");

    printf("Name: %s\n", name);
    printf("Age: %d\n", age);

    printf("Subject 1: %.2f\n", marks1);
    printf("Subject 2: %.2f\n", marks2);
    printf("Subject 3: %.2f\n", marks3);

    printf("Total Marks: %.2f\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    return 0;
}