/*
Electricity Bill Using Slab Rates
*/
#include <stdio.h>
int main()
{
    int u,temp;
    scanf("%d",&u);
    temp=0;
    if (u<=100){
        temp = u*5;
    }
    else if(u<=200){
        temp=100*5 + (u-100)*7;
    }
    else if(u<=300){
        temp=100*5 + 100*7 + (u-200)*10;
    }
    else{
        temp=100*5 + 100*7 + (100)*10 + (u-300)*12;
    }
    printf("Energy Charge = Rs %d",temp);
    printf("\nTotal Bill = Rs %d",temp+50);
    return 0;
}

