#include <stdio.h>

// global variables
double n = 3.14159;
double A, B, C = 0;
double TRI, CIR, TRA, QD, RT = 0;

int main()
{
    scanf("%lf %lf %lf", &A, &B, &C);

    TRI = (A * C) / 2;
    CIR = n * C * C;
    TRA = (A + B) * C / 2;
    QD = B * B;
    RT = A * B;

    printf("TRIANGULO: %.3f\n", TRI);
    printf("CIRCULO: %.3f\n", CIR);
    printf("TRAPEZIO: %.3f\n", TRA);
    printf("QUADRADO: %.3f\n", QD);
    printf("RETANGULO: %.3f\n", RT);
    return 0;
}