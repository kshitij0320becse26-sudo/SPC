/*
Profit and Loss
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int cp, sp;
    scanf("%d",&cp);
    scanf("%d",&sp);
    if(cp>sp){
        printf("Loss\n%d",cp-sp);
    }
    else if(cp<sp){
        printf("Profit\n%d",sp-cp);
    }
    else{
        printf("No Profit No Loss");
    }
}
