/*
Reverse an Array In Place

*/
#include <stdio.h>
int main()
{
    int n,tmp;
    scanf("%d",&n);
    int arr[n];
    int new[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<n;j++){
        new[j]=arr[n-1-j];
    }
    for(int k=0;k<n;k++){
        printf("%d ",new[k]);
    }
    return 0;
}
