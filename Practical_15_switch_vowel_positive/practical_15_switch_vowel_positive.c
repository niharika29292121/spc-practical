#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;
    int n;

    printf("(i) Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (tolower(ch))
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if (isalpha(ch))
                printf("%c is a consonant\n", ch);
            else
                printf("%c is not an alphabet\n", ch);
    }

    printf("\n(ii) Enter a number: ");
    scanf("%d", &n);
    switch ((n > 0) - (n < 0))
    {
        case 1:
            printf("%d is positive\n", n);
            break;
        case -1:
            printf("%d is negative\n", n);
            break;
        case 0:
            printf("The number is zero\n");
            break;
    }
    return 0;
}
