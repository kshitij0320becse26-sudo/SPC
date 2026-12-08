#include <stdio.h>

int g = 100;               // global variable

void counter()
{
    auto int a = 0;        // auto variable (new every call)
    static int s = 0;      // static variable (value is remembered)
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    register int r;        // register variable
    extern int g;          // extern variable

    printf("Calling counter() three times:\n");
    counter();
    counter();
    counter();

    printf("\nRegister variable loop: ");
    for (r = 1; r <= 5; r++)
        printf("%d ", r);

    printf("\nExtern (global) variable g = %d\n", g);
    return 0;
}
