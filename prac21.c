/*
Pass or Fail for N Students
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,temp,cp=0,cf=0;
    scanf("%d",&n);
    int marks[n];
    for(int i=0;i<n;i++){
        scanf("%d",&marks[i]);    
    }
    for(int i=1;i<=n;i++){
        if (marks[i-1]>=40){
            cp++;
            printf("Student %d: PASS\n",i);
        }
        else{
            cf++;
            printf("Student %d: FAIL\n",i);
        }
    }
    printf("Passed = %d\n",cp);
    printf("Failed = %d",cf);
    return 0;
}
