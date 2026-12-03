
#include <stdio.h>

int main()
{
    float u, a, t, V, S;
    float b, c, p, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);

    printf("\nEnter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    T = 2 * a + b + c;

    printf("T = %.2f\n", T);

    printf("\nEnter a, b and p: ");
    scanf("%f %f %f", &a, &b, &p);

    H = a * a + b * b + p * p;

    printf("H = %.2f\n", H);

    return 0;
}
