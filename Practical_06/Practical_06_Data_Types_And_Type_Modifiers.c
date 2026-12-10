#include <stdio.h>

int main()
{
    int a = 20, b = 6;
    float x = 12.5;
    double y = 25.6789;
    char ch = 'A';

    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of float: %zu bytes\n", sizeof(x));
    printf("Size of double: %zu bytes\n", sizeof(y));
    printf("Size of char: %zu byte\n", sizeof(ch));

    printf("\nArithmetic Operations\n");

    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    printf("\nType Casting\n");
    printf("Integer division: %d\n", a / b);
    printf("Float division: %.2f\n", (float)a / b);

    return 0;
}