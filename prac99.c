/*
Write a program to print the following patterns: (a) right-angled triangle of stars and (b) pyramid of stars.
*/

#include <stdio.h>

int main()
{
    int i, j, space, n = 6;

    printf("Pattern (a)\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern (b)\n");
    for (i = 1; i <= n; i++)
    {
        for (space = 1; space <= n - i; space++)
            printf(" ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
