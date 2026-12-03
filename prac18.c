/*
Sum, Count and Maximum Until Zero
*/
#include <stdio.h>
int main()
{
    int n,max=-200;
    int count=0,sum=0;
    do {
        scanf("%d ",&n);
        count++;
        if (max<n && n!=0){
            max=n;
        }
        sum+=n;
    }while(n!=0 && count<1000);
    if(count<2){
        printf("No numbers entered");
    }
    else{
        printf("Count = %d",count-1);
        printf("\nSum = %d\n",sum);
        printf("Max = %d",max);
    }
    return 0;
}
