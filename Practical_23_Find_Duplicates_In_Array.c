#include <stdio.h>

int main()
{
    int a[100], n, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 0;

    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");

    for (int i = 0; i < n; i++)
    {
        int alreadyPrinted = 0;

        for (int k = 0; k < i; k++)
        {
            if (a[i] == a[k])
                alreadyPrinted = 1;
        }

        if (alreadyPrinted)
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
        printf("No duplicates found");

    return 0;
}