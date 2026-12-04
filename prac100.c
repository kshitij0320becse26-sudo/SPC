/*
Write the program to print the following pattern: multiplication table pattern of 6 rows and 6 columns.
*/
#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6; j++)
            printf("%-4d", i * j);
        printf("\n");
    }
    return 0;
}
