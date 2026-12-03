/*
Student Grade Using else-if Ladder
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,count=0;
    scanf("%d",&n);
    int mark[n];
    for(int i=0;i<n;i++){
        scanf("%d",&mark[i]);
    }
    for(int i=0;i<n;i++){
        if(mark[i]>=90){
            count++;
            printf("%d -> A+\n",mark[i]);
        }
        else if(mark[i]>=80 && mark[i]<90){
            printf("%d -> A\n",mark[i]);
        }
        else if(mark[i]>=70 && mark[i]<80){
            printf("%d -> B\n",mark[i]);
        }
        else if(mark[i]>=60 && mark[i]<70){
            printf("%d -> C\n",mark[i]);
        }
        else if(mark[i]>=40 && mark[i]<60){
            printf("%d -> D\n",mark[i]);
        }
        else {
            printf("%d -> F\n",mark[i]);
        }
    }
    printf("A+ Count = %d",count);
    return 0;
}
