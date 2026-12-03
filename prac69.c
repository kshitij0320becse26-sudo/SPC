/*
Sum of first n terms (using for loop)
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,nume=0,num=1;
    scanf("%d",&n);
    for(int i=1; i<=n;i++){
        nume=nume+num;
        num++; 
    }
    printf("%d",nume);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
