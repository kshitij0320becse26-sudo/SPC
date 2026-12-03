/*
Create Simple calculator of four operations using switch case

*/
#include <stdio.h>
int main()
{
    float num1,num2;
    char opr;
    scanf("%f %c %f",&num1,&opr,&num2);
    switch (opr){
    case '+':
        printf("%.2f",num1+num2);
        break;
    case '-':
        printf("%.2f",num1-num2);
        break;
    case '*':
        printf("%.2f",num1*num2);
        break;
    case '/':
        printf("%.2f",num1/num2);
        break;
    default:
        return 0;
    }
}
