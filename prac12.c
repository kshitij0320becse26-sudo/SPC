/*
ATM PIN Verification Using do-while
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int p;
    scanf("%d",&p);
    int pins[3];
    int count=0;
    scanf("%d %d %d",&pins[0],&pins[1],&pins[2]);
    for(int i=0;i<4;i++){
        count++;
        if(pins[i]==p){
            printf("Access Granted in %d attempt(s)",count);
            return 0;
        }
    }
    printf("Card Blocked");
    return 0;
}
