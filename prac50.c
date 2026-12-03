/*
Calculate amount using compound interest
*/
#include <stdio.h>
#include <math.h>
int main()
{
float amt, rt, t;
scanf("%f %f %f", &amt, &rt,&t);
printf("%.1f", amt*(pow(1+ (rt/100),t)));
}
