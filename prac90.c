/*
Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
*/
#include <stdio.h>

int main()
{
    int a = 12, b = 5;

    printf("--- Arithmetic ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("--- Relational ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);

    printf("--- Logical ---\n");
    printf("(a>5 && b>5) : %d\n", (a > 5 && b > 5));
    printf("(a>5 || b>5) : %d\n", (a > 5 || b > 5));
    printf("!(a>5)       : %d\n", !(a > 5));

    printf("--- Assignment ---\n");
    int c = a;
    c += 3;
    printf("c += 3 : %d\n", c);
    c -= 2;
    printf("c -= 2 : %d\n", c);

    printf("--- Increment / Decrement ---\n");
    printf("a++ : %d\n", a++);
    printf("++a : %d\n", ++a);
    printf("b-- : %d\n", b--);
    printf("--b : %d\n", --b);

    a = 12;
    b = 5;
    printf("--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
