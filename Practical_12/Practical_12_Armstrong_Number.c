#include <stdio.h>
#include <math.h>

int main()
{
    int n, temp, digit, count = 0;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Not an Armstrong number");
        return 0;
    }

    temp = n;

    do
    {
        count++;
        temp /= 10;
    } while (temp != 0);

    temp = n;

    for (; temp > 0; temp /= 10)
    {
        digit = temp % 10;
        sum += (int)pow(digit, count);
    }

    if (sum == n)
        printf("%d is an Armstrong number", n);
    else
        printf("%d is not an Armstrong number", n);

    return 0;
}