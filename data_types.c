
#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';
    double d = 12.345;

    short int x = 20;
    long int y = 100000;
    unsigned int z = 50;

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Character = %c\n", c);
    printf("Double = %.3lf\n", d);

    printf("Short Integer = %hd\n", x);
    printf("Long Integer = %ld\n", y);
    printf("Unsigned Integer = %u\n", z);

    printf("\nSize of int = %zu bytes", sizeof(a));
    printf("\nSize of float = %zu bytes", sizeof(b));
    printf("\nSize of char = %zu bytes", sizeof(c));
    printf("\nSize of double = %zu bytes", sizeof(d));

    printf("\n\nAddition = %d", a + x);
    printf("\nMultiplication = %.2f", a * b);

    return 0;
}
