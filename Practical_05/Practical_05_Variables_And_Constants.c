#include <stdio.h>

int globalVar = 100;

void display()
{
    int localVar = 50;

    printf("Local variable: %d\n", localVar);
    printf("Global variable: %d\n", globalVar);
}

int main()
{
    int age = 18;
    float height = 1.85;
    char grade = 'A';
    const float PI = 3.14;

    printf("Integer: %d\n", age);
    printf("Float: %.2f\n", height);
    printf("Character: %c\n", grade);
    printf("Constant PI: %.2f\n", PI);

    display();

    return 0;
}