/*
Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
*/
#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 7, y = 2;
    float f = 9.75;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);

    printf("\n--- Type Casting ---\n");
    printf("7 / 2 without casting = %d\n", x / y);
    printf("7 / 2 with casting    = %.2f\n", (float)x / y);
    printf("float 9.75 to int     = %d\n", (int)f);
    printf("char 'A' to int       = %d\n", (int)ch);
    printf("int 66 to char        = %c\n", (char)66);
    return 0;
}
