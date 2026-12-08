#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i, n, sum = 0;

    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    /* (b) sum of even numbers till N */
    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum = sum + i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    /* (c) break, continue and goto */
    printf("\n(c) break and continue (skip 3, stop after 8):\n");
    i = 0;
    while (1)
    {
        i++;
        if (i == 3)
            continue;
        if (i > 8)
            break;
        printf("%d ", i);
    }

    printf("\n\ngoto example:\n");
    i = 1;
repeat:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto repeat;
    }
    printf("\n");
    return 0;
}
