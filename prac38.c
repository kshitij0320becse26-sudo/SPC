/*
Sum of Each Row
*/
#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int matrix[a][b];
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            scanf("%d",&matrix[i][j]);
        }
    }
    if(a==1){
        int sum=0;
        for(int i=0;i<b;i++){
            sum+=matrix[0][i];   
        }
        printf("%d",sum);
    }
    else{
        for(int i=0;i<a;i++){
            int sum=0;
            for(int j=0;j<b;j++){
                sum+=matrix[i][j];
            }
            printf("Row %d: %d\n",i+1,sum);
        }
    }
    return 0;
}
