#include <stdio.h>

// declaração de variáveis
int A, B, SOMA = 0;

int main()
{
    // printf("Digite o valor de A: ");
    scanf("%d", &A);
    // printf("Digite o valor de B: ");
    scanf("%d", &B);

    SOMA = A + B;
    // printf("A soma de A e B é: %d\n", SOMA);
    printf("SOMA = %d\n", SOMA);

    return 0;
}