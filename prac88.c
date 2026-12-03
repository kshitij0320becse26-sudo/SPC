/*
Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
*/
#include <stdio.h>
#define SCHOOL "Chitkara"

int count = 10;          // global variable

int main()
{
    int roll_no = 25;    // local variable
    float marks = 88.5;
    char grade = 'A';
    const float PI = 3.14;

    printf("Global count = %d\n", count);
    printf("Roll no = %d\n", roll_no);
    printf("Marks = %.1f\n", marks);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);
    printf("University = %s\n", SCHOOL);

    {
        int roll_no = 99;    // local to this block only
        printf("Inner block roll no = %d\n", roll_no);
    }
    printf("Outer roll no = %d\n", roll_no);
    return 0;
}
