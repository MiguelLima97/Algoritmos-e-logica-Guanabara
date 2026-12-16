#include <stdio.h>

// global variables
double A, B, C, media = 0.0;

int main()
{
    scanf("%lf", &A);
    scanf("%lf", &B);
    scanf("%lf", &C);

    media = (2 * A + 3 * B + 5 * C) / 10;
    printf("MEDIA = %.1f\n", media);
    return 0;
}
