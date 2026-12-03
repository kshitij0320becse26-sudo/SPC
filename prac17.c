/*
vSum of Even and Odd Numbers from 1 to N
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long long n,ev_sum=0,od_sum=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%2==0){
            ev_sum+=i;
        }
        else{
            od_sum+=i;
        }
    }
    printf("Even Sum = %lld\n",ev_sum);
    printf("Odd Sum = %lld",od_sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
