/*
Sum of the first and the last digit of a 4 digit number
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d", n%10 + n/1000);
}
