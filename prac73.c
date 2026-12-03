/*
Sum of all the digits of a number
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,num,sum=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&num);
        while(num>0){
            sum=sum+num%10;
            num=num/10;
        }
        printf("%d\n",sum);
        sum=0;
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
