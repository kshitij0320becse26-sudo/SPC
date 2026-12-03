/*
8-bit Binary using Shift Operators
*/
#include <stdio.h>
int main() {
    int N;
    scanf("%d", &N);
    for (int i = 7; i >= 0; i--) {
        printf("%d", (N >> i) & 1);
    }
    return 0;
}
