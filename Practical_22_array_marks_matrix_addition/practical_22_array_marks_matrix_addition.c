#include <stdio.h>

int main()
{
    int marks[50], n, i, j, total = 0, high, low;
    int a[10][10], b[10][10], sum[10][10], r, c;

    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    high = low = marks[0];
    for (i = 0; i < n; i++)
    {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low)  low = marks[i];
    }
    printf("Total marks = %d\n", total);
    printf("Average marks = %.2f\n", (float)total / n);
    printf("Highest marks = %d\n", high);
    printf("Lowest marks = %d\n", low);

    printf("\nEnter rows and columns of matrices: ");
    scanf("%d %d", &r, &c);
    printf("Enter first matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    printf("Enter second matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%4d", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
