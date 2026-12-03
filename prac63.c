/*
Character is alphabet or not
*/
#include <stdio.h>
int main()
{
    char c;
    scanf("%c",&c);
    if ((c>='A' && c<='Z') || (c>='a' && c<='z')){
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
