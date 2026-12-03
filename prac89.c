/*
Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
*/

#include <stdio.h>

int main()
{
    int a = 17, b = 5;

    printf("Size of char           = %d bytes\n", (int)sizeof(char));
    printf("Size of short int      = %d bytes\n", (int)sizeof(short int));
    printf("Size of int            = %d bytes\n", (int)sizeof(int));
    printf("Size of long int       = %d bytes\n", (int)sizeof(long int));
    printf("Size of unsigned int   = %d bytes\n", (int)sizeof(unsigned int));
    printf("Size of float          = %d bytes\n", (int)sizeof(float));
    printf("Size of double         = %d bytes\n", (int)sizeof(double));

    printf("\nAddition       : %d\n", a + b);
    printf("Subtraction    : %d\n", a - b);
    printf("Multiplication : %d\n", a * b);
    printf("Division       : %d\n", a / b);
    printf("Remainder      : %d\n", a % b);
    return 0;
}
