/*
Create a program to check a number is Armstrong or not using for loop.
*/
#include <stdio.h>

int main()
{
    int num, temp, digit, n = 0, i, sum = 0, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp = temp / 10)
        n++;                          // count digits

    for (temp = num; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= n; i++)
            power = power * digit;    // digit raised to n
        sum = sum + power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
