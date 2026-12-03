/*
Count Set Bits
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,count=0;
    scanf("%d",&n);
    while(n>0){
        count++;
        n=n&(n-1);
    }
    printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
