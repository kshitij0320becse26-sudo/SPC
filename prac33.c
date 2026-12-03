/*
Strong Number Check
*/
#include <stdio.h>
/* Include other headers as needed */
int sum=0,fact=1;
int factorial(int d){
 //   int fact=1;
   // extern fact;
    for(int i=1;i<=d;i++){
            fact*=i;
        }
    return fact;
}
int isStrong(int a){
//    int sum=0;
  //  extern sum; 
    while(a>0){
      //  int fact=1;
        factorial(a%10);
        sum+=fact;
        a/=10;
        fact=1;
    }
    return sum;
}
int main()
{
    int n;
    scanf("%d",&n);
    int c=n;
    isStrong(c);
    if(n==sum){
        printf("Strong");
    }
    else{
        printf("Not Strong");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
