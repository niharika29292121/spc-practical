
#include <stdio.h>

#define PI 3.14
#define AREA(r) (PI * r * r)

int main()
{
    int radius = 5;

    printf("Value of PI = %.2f\n", PI);
    printf("Area of circle = %.2f", AREA(radius));

    return 0;
}
