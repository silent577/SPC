#include <stdio.h>

int main()
{
    int a, b, c, maximum;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ?
              ((a > c) ? a : c) :
              ((b > c) ? b : c);

    printf("Maximum number = %d\n", maximum);

    printf("\nTYPE CASTING\n");

    float x = 25.75;
    int y = (int)x;

    printf("Float value: %.2f\n", x);
    printf("Float to integer: %d\n", y);

    int num = 65;
    char ch = (char)num;

    printf("Integer to character: %c\n", ch);

    char letter = 'B';
    int value = (int)letter;

    printf("Character to integer: %d\n", value);

    int p = 10;
    float q = (float)p;

    printf("Integer to float: %.2f\n", q);

    return 0;
}