/*
Transpose of a Matrix
*/
#include <stdio.h>
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    int matrix[a][b];
    int rev_mat[b][a];
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
        scanf("%d",&matrix[i][j]);         
        }
    }
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            rev_mat[j][i]=matrix[i][j];
        }
    }
    for(int i=0;i<b;i++){
        for(int j=0;j<a;j++){
            if(j==(a-1)){
                printf("%d",rev_mat[i][j]);
            }
            else{
                printf("%d ",rev_mat[i][j]);         
            }
        }
        printf("\n");
    }
    return 0;
}

