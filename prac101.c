/*
Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.
*/
#include <stdio.h>

int main()
{
    int i, n, a = 0, b = 1, next, sum = 0;

    // (a) first 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) sum of even numbers till N
    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
            sum = sum + i;
    }
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    // (c) break, continue and goto
    printf("(c) Using break and continue: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;          // skip 3
        if (i == 7)
            break;             // stop at 7
        printf("%d ", i);
    }

    i = 1;
    printf("\n    Using goto: ");
    start:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto start;
    printf("\n");
    return 0;
}
