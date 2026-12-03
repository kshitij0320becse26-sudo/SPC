/*
 Reverse a 4 digit number
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",((n%10)*1000 + ((n/10)%10)*100 + ((n/100)%10)*10 + n/1000));
}
