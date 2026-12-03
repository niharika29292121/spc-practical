
#include <stdio.h>

int globalVar = 100;

void displayStatic()
{
    static int count = 0;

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
    {
        printf("%d ", i);
    }

    printf("\n");

    displayStatic();
    displayStatic();

    printf("Extern variable = %d\n", globalVar);

    return 0;
}
