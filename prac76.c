/*
 Increment-Decrement Simulation
*/
#include <stdio.h>
/* Include other headers as needed */
int printSequence(){
    int n;
    scanf("%d",&n);
    int i=1;
    printf("Sequence:");
    do{
        printf(" %d",i);
        i++;
    }while(i<=n);
    printf("\n");
    printf("Final Counter: %d",i);
}
int main(){
    printSequence();
}	
