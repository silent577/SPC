#include <stdio.h>

long long factorial(int n)
{
    long long fact = 1;

    for (int i = 1; i <= n; i++)
        fact *= i;

    return fact;
}

int main()
{
    int n;

    printf("Enter number: ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
        printf("Enter a number between 0 and 20");
    else
        printf("Factorial = %lld", factorial(n));

    return 0;
}