/*
Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
*/
#include <stdio.h>

int main()
{
    char name[30];
    int age, m1, m2, m3, total;
    float per;

    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    per = total / 3.0;

    printf("\n----- Student Details -----\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d\n", age);
    printf("Marks      : %d, %d, %d\n", m1, m2, m3);
    printf("Total      : %d\n", total);
    printf("Percentage : %.2f\n", per);
    return 0;
}
