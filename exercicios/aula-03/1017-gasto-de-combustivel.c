#include <stdio.h>

// global variables
double c = 12.0;
double V = 0.0;
int t, v, d = 0;
int main()
{
    scanf("%d %d", &t, &v);
    d = v * t;
    V = d / c;
    printf("%.3f\n", V);
    return 0;
}