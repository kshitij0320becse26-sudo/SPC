/*
Goldbach Pairs
*/
#include <stdio.h>
int pair=0;
int isprime(int p){
    int count =0;
    for(int i =1;i<=p;i++){
        if(p%i==0){
            count++;
        }
    }
    if(count==2){
        return 1;
    }
    return 0;
}
int main()
{
    int n;
    scanf("%d",&n);
    if(n<=2 || n%2!=0){
        printf("Invalid Input");
    }
    else{
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                int count=0;
                if(i+j==n && i<=j && isprime(i) && isprime(j)){
                    printf("%d = %d + %d\n",n,i,j);
                    pair++;
                }
            }
        }
    printf("Total pairs: %d",pair);
    }
    return 0;
}
