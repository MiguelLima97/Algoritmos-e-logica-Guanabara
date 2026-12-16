#include <stdio.h>

// global variables
int A, B, C, D, DIFERENCA;

int main()
{
    scanf("%d", &A);
    scanf("%d", &B);
    scanf("%d", &C);
    scanf("%d", &D);

    DIFERENCA = (A * B - C * D);
    // printf("A diferença entre os produtos de %d e %d e de %d e %d é: ",A,B,C,D);
    printf("DIFERENCA = %d\n", DIFERENCA);
    return 0;
}