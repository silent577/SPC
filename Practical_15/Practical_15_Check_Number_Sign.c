#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    switch (n > 0 ? 1 : (n < 0 ? -1 : 0))
    {
    case 1:
        printf("Positive\n");
        break;
    case -1:
        printf("Negative\n");
        break;
    default:
        printf("Zero\n");
    }
    return 0;
}
