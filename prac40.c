/**/
 #include <stdio.h>
int main()
{
    int n,pri=0,sec=0;
    scanf("%d",&n);
    int matrix[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&matrix[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                pri+=matrix[i][j];
            }
        }
        for(int j=0;j<n;j++){
            if((i+j) == (n-1)){
                sec+=matrix[i][j];
            }
        }
    }
    printf("%d\n",pri);
    printf("%d",sec);
    return 0;
}
