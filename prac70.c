/*
 Multiplication table ( using for loop)
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    for(int i=1;i<=m;i++){
        printf("%d\n",n*i);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
