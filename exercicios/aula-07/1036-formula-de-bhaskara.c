#include <stdio.h>
#include <math.h>
// global variables
double A, B, C;

int main()
{
    scanf("%lf %lf %lf", &A, &B, &C);

    double delta = (B * B) - (4 * A * C);
    if (delta >= 0 && A != 0)
    {
        double raiz = sqrt(delta);
        double R1 = ((B * (-1)) + raiz) / (2 * A);
        double R2 = ((B * (-1)) - raiz) / (2 * A);
        printf("R1 = %.5f\n", R1);
        printf("R2 = %.5f\n", R2);
    }
    else
    {
        printf("Impossivel calcular\n");
    }

    return 0;
}