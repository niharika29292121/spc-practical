#include <stdio.h>

int main()
{
    int a[100], n, i, j, k, found = 0, seen;

    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements are: ");
    for (i = 0; i < n; i++)
    {
        seen = 0;
        for (k = 0; k < i; k++)        /* already reported? */
            if (a[k] == a[i])
                seen = 1;
        if (seen)
            continue;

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
        printf("No duplicates");
    printf("\n");
    return 0;
}
