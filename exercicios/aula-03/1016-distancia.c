#include <stdio.h>

// global variables
int Vx = 60;
int Vy = 90;
int Vrel = 0;
int dist, tmin = 0;

int main()
{
    scanf("%d", &dist);
    Vrel = Vy - Vx;
    tmin = (dist * 60) / Vrel;
    printf("%d minutos\n", tmin);
    return 0;
}