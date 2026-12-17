#include <stdio.h>
#include <math.h>

// global variables
double xa, xb, ya, yb, dist2, dist = 0.0;
int main()
{
    scanf("%lf %lf", &xa, &ya);
    scanf("%lf %lf", &xb, &yb);

    dist2 = ((xb - xa) * (xb - xa)) + ((yb - ya) * (yb - ya));
    dist = sqrt(dist2);

    printf("%.4f\n", dist);

    return 0;
}