#include <stdio.h>
// global variables
double A, B, C;
int main()
{
    scanf("%lf %lf %lf", &A, &B, &C);
    if (A < B + C && B < A + C && C < A + B)
    {
        double perimetro = A + B + C;
        printf("Perimetro = %.1f\n", perimetro);
    }
    else
    {
        double area = (A + B) * C / 2;
        printf("Area = %.1f\n", area);
    }
    return 0;
}