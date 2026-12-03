/*
Most Frequent Character in a String
*/
#include <stdio.h>
int main()
{
    char arr[1000];
    fgets(arr,sizeof(arr),stdin);
    char p='z';
    int o=0;
    for(int i=0;arr[i]!='\0';i++){
        int y=0;
        for(int j=0;arr[j]!='\0';j++){
            if(arr[i]==arr[j]){
                y++;               
            }
        }
        if(y>=o && arr[i]<=p){
            o=y;
            p=arr[i];
        }
    }
    printf("%c %d",p,o);
    return 0;
}
