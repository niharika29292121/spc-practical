#include <stdio.h>

int main()
{
    int n, t, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    t = n;
    if (t == 0)
        count = 1;
    while (t != 0)
    {
        count++;
        rev = rev * 10 + t % 10;
        t = t / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d = %d\n", n, rev);
    return 0;
}
