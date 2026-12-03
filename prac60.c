/*
Number is divisible by 5 and 7 or not
*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    if (n%7==0 && n%5==0){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
