/*
Form a 4 digit number
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int m,n,o,p;
    scanf("%d %d %d %d",&m,&n,&o,&p);
    printf("%d",(m*1000 + n*100 + o*10 +p));
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
