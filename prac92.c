/*
Write a program to evaluate each of the following equations. (i) V = u + at. (ii) S = ut + 1/2at^2. (iii) T = 2*a + √b + 9c. (iv) H = √(b^2 + p^2).
*/

#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, v, s;
    float b, c, T;
    float p, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);
    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    printf("(i)   V = %.2f\n", v);
    printf("(ii)  S = %.2f\n", s);

    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = %.2f\n", T);

    printf("Enter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv)  H = %.2f\n", H);
    return 0;
}
