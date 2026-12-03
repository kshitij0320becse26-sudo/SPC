/*
Remove Duplicates from a Sorted Array
*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int p=n;
    int q=1;
    for(int i=1;i<n;i++){
        if(arr[i-q]==arr[i-q+1]){
            q++;
            for(int j=(i-q+1);j<n;j++){
                arr[j]=arr[j+1];
            }
            p--;
        }
    }
    printf("%d\n",p);
    for(int i=0;i<p;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
