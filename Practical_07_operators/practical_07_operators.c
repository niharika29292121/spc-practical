#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 6, y = 3;

    printf("Arithmetic Operators\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    printf("\nRelational Operators\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    printf("\nLogical Operators\n");
    printf("(a > b) && (x > y) = %d\n", (a > b) && (x > y));
    printf("(a < b) || (x > y) = %d\n", (a < b) || (x > y));
    printf("!(a > b) = %d\n", !(a > b));

    printf("\nAssignment Operators\n");
    a += 2;
    printf("a += 2 gives %d\n", a);
    a -= 2;
    printf("a -= 2 gives %d\n", a);

    printf("\nIncrement and Decrement\n");
    printf("a++ = %d\n", a++);
    printf("After increment = %d\n", a);
    printf("b-- = %d\n", b--);
    printf("After decrement = %d\n", b);

    printf("\nBitwise Operators\n");
    printf("x & y = %d\n", x & y);
    printf("x | y = %d\n", x | y);
    printf("x ^ y = %d\n", x ^ y);
    printf("~x = %d\n", ~x);
    printf("x << 1 = %d\n", x << 1);
    printf("x >> 1 = %d\n", x >> 1);
    return 0;
}
