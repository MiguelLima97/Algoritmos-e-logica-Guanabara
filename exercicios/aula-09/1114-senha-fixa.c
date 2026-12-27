#include <stdio.h>
// global variables
int senha;

int main()
{
    scanf("%d", &senha);

    while (senha != 2002)
    {
        printf("Senha Invalida\n");
        scanf("%d", &senha);
    }

    printf("Acesso Permitido\n");

    return 0;
}