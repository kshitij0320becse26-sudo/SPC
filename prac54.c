/*
Reverse and Original number are equal or not?
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,m;
    scanf("%d",&n);
    m= (n%10)*1000 + ((n/10)%10)*100 + ((n/100)%10)*10 + n/1000;
    if(n==m){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
}
