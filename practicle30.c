#include <stdio.h>

int main()
{
    int a[100], n;
    int found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid array size.\n");
        return 0;
    }

    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements are: ");

    for (int i = 0; i < n; i++)
    {
        int alreadyChecked = 0;

        for (int k = 0; k < i; k++)
        {
            if (a[i] == a[k])
            {
                alreadyChecked = 1;
                break;
            }
        }

        if (alreadyChecked)
            continue;

        for (int j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("No duplicates found.");

    printf("\n");

    return 0;
}