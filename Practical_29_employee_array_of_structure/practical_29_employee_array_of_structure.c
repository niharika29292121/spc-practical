#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float pay[3];          /* array within structure: basic, HRA, DA */
    float total;
};

int main()
{
    struct Employee emp[5];   /* array of structure */
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].id);
        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);
        printf("Enter Basic, HRA and DA: ");
        emp[i].total = 0;
        for (j = 0; j < 3; j++)
        {
            scanf("%f", &emp[i].pay[j]);
            emp[i].total += emp[i].pay[j];
        }
    }

    printf("\n%-5s %-12s %-10s %-10s %-10s %-10s\n",
           "ID", "Name", "Basic", "HRA", "DA", "Total");
    for (i = 0; i < 5; i++)
    {
        printf("%-5d %-12s %-10.2f %-10.2f %-10.2f %-10.2f\n",
               emp[i].id, emp[i].name,
               emp[i].pay[0], emp[i].pay[1], emp[i].pay[2], emp[i].total);
    }
    return 0;
}
