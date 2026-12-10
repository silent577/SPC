#include <stdio.h>

int main()
{
    int a = 10, b = 3;

    printf("ARITHMETIC OPERATORS\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    printf("\nRELATIONAL OPERATORS\n");
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);

    printf("\nLOGICAL OPERATORS\n");
    printf("AND: %d\n", a > 5 && b < 5);
    printf("OR: %d\n", a < 5 || b < 5);
    printf("NOT: %d\n", !(a > b));

    printf("\nASSIGNMENT OPERATORS\n");
    int x = 10;
    x += 5;
    printf("After += : %d\n", x);
    x -= 3;
    printf("After -= : %d\n", x);

    printf("\nINCREMENT AND DECREMENT\n");
    int n = 5;
    printf("Increment: %d\n", ++n);
    printf("Decrement: %d\n", --n);

    printf("\nBITWISE OPERATORS\n");
    printf("AND: %d\n", a & b);
    printf("OR: %d\n", a | b);
    printf("XOR: %d\n", a ^ b);
    printf("NOT: %d\n", ~a);
    printf("Left Shift: %d\n", a << 1);
    printf("Right Shift: %d\n", a >> 1);

    return 0;
}