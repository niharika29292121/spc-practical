
#include <stdio.h>

int main()
{
    int a[100], n, i, j;
    int found = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements are: ");

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }

    if (found == 0)
    {
        printf("No duplicates");
    }

    return 0;
}
