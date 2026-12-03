/*
Student Grade
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int marks;
    scanf("%d",&marks);
    if (marks>=75){
        printf("A");
    }
    else if(marks>=60 && marks<75){
        printf("B");
    }
    else if(marks>=55 && marks<60){
        printf("C");
    }
    else if(marks>=50 && marks<55){
        printf("D");
    }
    else{
        printf("E");
    }
    return 0;
}
