#include <stdio.h>

int main()
{
    int n, marks[100];
    int total = 0, highest, lowest;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 0;

    for (int i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);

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

    printf("\nTotal = %d", total);
    printf("\nAverage = %.2f", (float)total / n);
    printf("\nHighest = %d", highest);
    printf("\nLowest = %d", lowest);

    return 0;
}