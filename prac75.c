/*
Swap Two Numbers Using a Third Variable
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int m,n,temp;
    scanf("%d %d",&n,&m);
    printf("Before Swap: a=%d, b=%d\n",n,m);
    temp=m;
    m=n;
    n=temp;
    printf("After Swap: a=%d, b=%d",n,m);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
