
#include <stdio.h>
#include <string.h>

void strrev(char str[])
{
    int i, j;
    char temp;

    for (i = 0, j = strlen(str) - 1; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main()
{
    char str1[100], str2[100], copy[100];
    int choice;

    printf("Enter first string: ");
    scanf(" %99[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %99[^\n]", str2);

    printf("\n1. Length of string");
    printf("\n2. Concatenate strings");
    printf("\n3. Copy string");
    printf("\n4. Compare strings");
    printf("\n5. Reverse string");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Length = %lu", strlen(str1));
            break;

        case 2:
            strcat(str1, str2);
            printf("Concatenated string = %s", str1);
            break;

        case 3:
            strcpy(copy, str1);
            printf("Copied string = %s", copy);
            break;

        case 4:
            if (strcmp(str1, str2) == 0)
                printf("Strings are equal");
            else
                printf("Strings are not equal");
            break;

        case 5:
            strrev(str1);
            printf("Reversed string = %s", str1);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
