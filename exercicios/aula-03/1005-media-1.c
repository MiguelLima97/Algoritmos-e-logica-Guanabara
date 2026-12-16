#include <stdio.h>

// global variables
double A, B, media = 0.0;

int main()
{
    scanf("%lf", &A);
    scanf("%lf", &B);

    media = (3.5 * A + 7.5 * B) / 11;
    printf("MEDIA = %.5f\n", media);
    return 0;
}
