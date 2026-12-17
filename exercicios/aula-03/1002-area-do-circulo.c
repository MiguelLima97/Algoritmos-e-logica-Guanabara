#include <stdio.h>

// global variables
double n = 3.14159;
double r, area = 0;

int main()
{
    scanf("%lf", &r);
    area = n * r * r;

    printf("A=%.4f\n", area);
    return 0;
}