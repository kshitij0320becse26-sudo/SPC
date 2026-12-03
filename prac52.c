/*
Smallest of two numbers
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int m,n;
    scanf("%d %d", &m,&n);
    if(m>n){
        printf("%d",n);
    }
    else{
        printf("%d", m);
    }
}
