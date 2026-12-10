#include <stdio.h>

int checkPrime(int n)
{
    if (n < 2)
        return 0;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    if (checkPrime(n))
        printf("Prime number");
    else
        printf("Not a prime number");

    return 0;
}