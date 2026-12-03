
/*
Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. 
*/
#include <stdio.h>
#define PI 3.14
#define MAX 100
#define SQUARE(x) ((x) * (x))

int main()
{
    int r = 5;
    float area;

    area = PI * r * r;
    printf("Value of MAX = %d\n", MAX);
    printf("Area of circle = %.2f\n", area);
    printf("Square of 7 = %d\n", SQUARE(7));

    // printf("This line is a comment, so it will not run");
    return 0;
}
