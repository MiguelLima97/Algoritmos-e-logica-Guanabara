#include <stdio.h>

double A, B, C;

int main()
{
    scanf("%lf %lf %lf", &A, &B, &C);

    double aux;
    if (A < B)
    {
        aux = A;
        A = B;
        B = aux;
    }
    if (A < C)
    {
        aux = A;
        A = C;
        C = aux;
    }
    if (B < C)
    {
        aux = B;
        B = C;
        C = aux;
    }

    // caso 1: Não forma triângulo
    if (A >= B + C)
    {
        printf("NAO FORMA TRIANGULO\n");
    }
    // forma triangulo
    else
    {
        // separar primeiro por angulos
        if (A * A == B * B + C * C)
        {
            printf("TRIANGULO RETANGULO\n");
        }
        else if (A * A > B * B + C * C)
        {
            printf("TRIANGULO OBTUSANGULO\n");
        }
        else
        {
            printf("TRIANGULO ACUTANGULO\n");
        }

        if (A == B && A == C)
        {
            printf("TRIANGULO EQUILATERO\n");
        }
        else if (A == B || B == C || A == C)
        {
            printf("TRIANGULO ISOSCELES\n");
        }
    }
    return 0;
}