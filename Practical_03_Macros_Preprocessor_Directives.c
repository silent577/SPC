#include <stdio.h>

#define PI 3.14159
#define COLLEGE "Chitkara University"

int main()
{
    // Declare variables
    float radius, area;

    printf("Enter radius: ");
    scanf("%f", &radius);

    /* Calculate area using macro PI */
    area = PI * radius * radius;

    printf("\nCollege: %s", COLLEGE);
    printf("\nValue of PI: %.5f", PI);
    printf("\nArea of circle: %.2f\n", area);

    return 0;
}