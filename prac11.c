/*
Armstrong Number Check
*/
#include <stdio.h>
#include <math.h>
int main()
{
    int n;
    int sum=0, digit=0;
    scanf("%d",&n);
    int num=n;
    while(num>0){
        digit++;
        num=num/10;
    }
    num=n;
    while(num>0){
        sum+=pow((num%10),digit);
        num=num/10;
    }
    printf("Sum = %d\n",sum);
    if(sum==n){
        printf("Armstrong Number");
    }
    else{
        printf("Not an Armstrong Number");
    }
    return 0;
}
