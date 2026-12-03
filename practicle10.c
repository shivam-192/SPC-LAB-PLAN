#include <stdio.h>

int main()
{
    float marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!\n");
        return 0;
    }
    else if (marks >= 90)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else if (marks >= 40)
    {
        grade = 'E';
    }
    else
    {
        grade = 'F';
    }

    printf("\nGrade  = %c\n", grade);
    printf("\nRemarks: ");

    switch (grade)
    {
        case 'A':
            printf("Excellent");
            break;

        case 'B':
            printf("Very Good");
            break;

        case 'C':
            printf("Good");
            break;

        case 'D':
            printf("Satisfactory");
            break;

        case 'E':
            printf("Pass");
            break;

        case 'F':
            printf("Fail");
            break;

        default:
            printf("Invalid Grade");
    }

    printf("\n");

    return 0;
}