/*
Factorial of Number using Recursion
*/
#include <stdio.h>
long long factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
    else{
        return n*factorial(n-1);
    }
}
int main()
{
    int num;
    scanf("%d",&num);
    printf("%lld",factorial(num));
    return 0;
}
