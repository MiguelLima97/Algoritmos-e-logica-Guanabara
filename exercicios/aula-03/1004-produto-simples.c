#include <stdio.h>

// declaração de variaveis
int A, B, PROD = 0;

int main()
{
    // printf("Digite o valor de A: ");
    scanf("%d", &A);
    // printf("Digite o valor de B: ");
    scanf("%d", &B);

    PROD = A * B;
    // printf("the product of %d and %d is: %d\n", A, B, PROD);
    printf("PROD = %d\n", PROD);

    return 0;
}