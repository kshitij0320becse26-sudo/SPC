/*
Matrix Multiplication
*/
#include <stdio.h>
int main()
{
    int a,b,c,d;
    scanf("%d %d",&a,&b);
    int A1[a][b];
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            scanf("%d",&A1[i][j]);
        }
    }
    scanf("%d %d",&c,&d);
    int A2[c][d];
    for(int i=0;i<c;i++){
        for(int j=0;j<d;j++){
            scanf("%d",&A2[i][j]);
        }
    }
    int M[a][d];
    if(b != c){
        printf("Multiplication not possible");
        return 0;
    }
    else{
        for(int i=0;i<a;i++){
            for(int j=0;j<d;j++){
                int sum=0;
                for(int k=0;k<b;k++){
                    sum+=(A1[i][k] * A2[k][j]);
                }
            M[i][j]=sum;
            }
        }
    }
    for(int i=0;i<a;i++){
        for(int j=0;j<d;j++){
            if(j==(d-1)){
                printf("%d",M[i][j]);
            }
            else{
                printf("%d ",M[i][j]);
            }
        }
        printf("\n");
    }   
    return 0;
}
