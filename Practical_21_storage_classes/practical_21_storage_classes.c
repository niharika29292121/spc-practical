#include <stdio.h>

int globalVar = 100;

void displayAuto()
{
    auto int x = 0;        /* re-initialised on every call */
    x++;
    printf("Auto x = %d\n", x);
}

void displayStatic()
{
    static int count = 0;  /* keeps its value between calls */
    count++;
    printf("Static count = %d\n", count);
}

int main()
{
    auto int a = 10;
    register int i;
    extern int globalVar;

    printf("Auto variable = %d\n", a);
    printf("Register variable: ");
    for (i = 1; i <= 5; i++)
        printf("%d ", i);
    printf("\n");

    displayAuto();
    displayAuto();
    displayStatic();
    displayStatic();
    printf("Extern variable = %d\n", globalVar);
    return 0;
}
