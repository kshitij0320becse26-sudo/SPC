/*
Check Power of Two
*/
#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    if (N > 0 && (N & (N - 1)) == 0)
        printf("Yes");
    else
        printf("No");
    return 0;
}
