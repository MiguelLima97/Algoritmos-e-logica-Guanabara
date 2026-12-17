#include <stdio.h>

// global variables
double n = 3.14159;
double r, vol = 0;

int main()
{
    scanf("%lf", &r);
    vol = (4.0 / 3.0) * n * r * r * r;

    printf("VOLUME = %.3f\n", vol);
    return 0;
}