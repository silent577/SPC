#include <stdio.h>

int global = 100;

void display()
{
    static int s = 0;
    s++;

    printf("Static variable: %d\n", s);
}

int main()
{
    auto int a = 10;
    register int r = 20;

    extern int global;

    printf("Auto variable: %d\n", a);
    printf("Register variable: %d\n", r);
    printf("Extern variable: %d\n", global);

    display();
    display();

    return 0;
}