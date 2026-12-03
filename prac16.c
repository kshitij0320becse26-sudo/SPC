/*
Right-Angled Number Triangle

*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,count=0;
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        count+=i;
        for(int j=1;j<=i;j++){
            if (j==i){
                printf("%d",j);
            }
            else{
                printf("%d ",j); 
            }
        }printf("\n");
    }
    printf("Total = %d",count);
    return 0;
}
