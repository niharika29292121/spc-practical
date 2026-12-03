
#include <stdio.h>

int main()
{
    int choice, n;
    char ch;

    printf("1. Check vowel or consonant");
    printf("\n2. Check positive, negative or zero");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Enter an alphabet: ");
            scanf(" %c", &ch);

            switch (ch)
            {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                case 'A':
                case 'E':
                case 'I':
                case 'O':
                case 'U':
                    printf("Vowel");
                    break;

                default:
                    printf("Consonant");
            }
            break;

        case 2:
            printf("Enter a number: ");
            scanf("%d", &n);

            switch (n > 0)
            {
                case 1:
                    printf("Positive number");
                    break;

                case 0:
                    switch (n < 0)
                    {
                        case 1:
                            printf("Negative number");
                            break;

                        case 0:
                            printf("Zero");
                    }
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
