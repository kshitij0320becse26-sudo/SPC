/*
Check the character
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    char c;
    scanf("%c", &c);
    if(c<=57 && c>=48){
        printf("Digit");
    }
    else if(c<=90 && c>=65){
        printf("UPPER CASE");
    }
    else if(c<=122 && c>=97){
        printf("lower case");
    }
    else{
        printf("Special character");
    }
}
