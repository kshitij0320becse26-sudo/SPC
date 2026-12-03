/*
Sum of Digits and Digital Root
*/
#include <stdio.h>
long long sumofdigit(long long n){
    if(n==0){
        return n;
    }
    return n%10 + sumofdigit(n/10);
}
long long digitalroot(long long n){
    if(n<10){
        return n;
    }
    return digitalroot(sumofdigit(n));
}
int main()
{
    long long n;
    scanf("%lld",&n);
    printf("%lld %lld",sumofdigit(n),digitalroot(n));
    return 0;
}
