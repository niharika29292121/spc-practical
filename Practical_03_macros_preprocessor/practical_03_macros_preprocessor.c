#include <stdio.h>

#define PI 3.14
#define MAX 100
#define AREA(r) (PI * (r) * (r))

int main()
{
    int radius = 5;

    /* Multi-line comment: ignored by the compiler */
    printf("Value of PI = %.2f\n", PI);
    printf("Value of MAX = %d\n", MAX);
    printf("Area of circle = %.2f\n", AREA(radius));

    // printf("This line is commented, so it will not run\n");
    return 0;
}
