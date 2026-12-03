/*
Swap two variables
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int m,n,temp;
    scanf("%d",&n);
    scanf("%d",&m);
    temp=n;
    n=m;
    m=temp;
    printf("%d\n%d",n,m);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
