#include <stdio.h>

struct employee
{
    int id;
    char name[20];        // array within structure
    float salary[3];      // array within structure
};

int main()
{
    struct employee e[5];       // array of structure
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("Enter id, name and 3 months salary of employee %d: ", i + 1);
        scanf("%d %s", &e[i].id, e[i].name);
        for (j = 0; j < 3; j++)
            scanf("%f", &e[i].salary[j]);
    }

    printf("\nID\tName\t\tTotal Salary\n");
    printf("------------------------------------\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        for (j = 0; j < 3; j++)
            total = total + e[i].salary[j];
        printf("%d\t%-10s\t%.2f\n", e[i].id, e[i].name, total);
    }
    return 0;
}
