/*
Online Coding Contest Qualification
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int prb_slv,com_time,pen;
    scanf("%d",&prb_slv);
    scanf("%d",&com_time);
    scanf("%d",&pen);
    switch (prb_slv){
        case 5:
            if(com_time<=90 && pen==0){
                printf("Direct finalist");
            }
            else{
                printf("Qualified");
            }
            break;
        case 4:
            if(com_time<=120 && pen<=2){
                printf("Qualified");
            }
            else{
                printf("Waitlisted");
            }
            break;
        case 3:
            if(pen==0){
                printf("Waitlisted");
            }
            else{
                printf("Not qualified");
            }
            break;
        case 2:
            printf("Not qualified");
            break;
        case 1:
            printf("Not qualified");
            break;
        case 0:
            printf("Not qualified");
            break;
        default:
            printf("Invalid input");
}
}

