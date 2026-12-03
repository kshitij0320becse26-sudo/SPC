/*
Second Largest Element
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,max=0,sec_max=0;
    scanf("%d",&n);
    int arr[n];
    for (int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        if(max==0 ){
            max=arr[i];
        }
        if(max<arr[i] ){
            sec_max=max;
            max=arr[i];
        }
        else if(max>arr[i] && sec_max<arr[i]){
            sec_max=arr[i];
        }
    }
    if(sec_max==0){
        printf("-1");
    }
    else{
        printf("%d",sec_max);
    }
    return 0;
}
