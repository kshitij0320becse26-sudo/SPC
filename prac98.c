/*
Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant (ii) To check whether a number is positive, negative or zero.
*/
#include <stdio.h>

int main()
{
    char ch;
    int num, sign;

    // (i) Vowel or consonant
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            printf("%c is a consonant\n", ch);
    }

    // (ii) Positive, negative or zero
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
        sign = 1;
    else if (num < 0)
        sign = -1;
    else
        sign = 0;

    switch (sign)
    {
        case 1:  printf("%d is positive\n", num); break;
        case -1: printf("%d is negative\n", num); break;
        case 0:  printf("The number is zero\n");
    }
    return 0;
}
