/* 
Left Rotate an Array by K Positions

*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,k,p=0,count=0;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    scanf("%d",&k);
    while(p<k){
        int tmp=arr[0];
        for(int i=0;i<n;i++){
            if(arr[i]==arr[n-1]){
                arr[i]=tmp;
            }else{
                arr[i]=arr[i+1];      
            }
        }
        p++;
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
