/*
Digital Root Using do-while Loop
*/
#include <stdio.h>
int main()
{
    long long n;
    int rounds = 0;
    scanf("%lld", &n);
    do {
        long long sum = 0;
        do {
            sum += n % 10;
            n /= 10;
        } while (n > 0);
        n = sum;
        rounds++;
    } while (n > 9);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
