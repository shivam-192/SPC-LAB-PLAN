#include <stdio.h>

int main()
{
    int n;
    float marks[100], total = 0;
    float highest, lowest, average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid number of students.\n");
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &marks[i]);

        if (marks[i] < 0 || marks[i] > 100)
        {
            printf("Invalid marks.\n");
            return 0;
        }

        total += marks[i];
    }

    highest = lowest = marks[0];

    for (int i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = total / n;

    printf("\nTotal Marks = %.2f\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %.2f\n", highest);
    printf("Lowest Marks = %.2f\n", lowest);

    return 0;
}