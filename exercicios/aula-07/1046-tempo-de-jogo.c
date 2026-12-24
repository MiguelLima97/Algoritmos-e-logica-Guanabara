#include <stdio.h>
// global variables
int inicio = 0;
int final = 0;
int duracao = 0;

int main()
{
    scanf("%d %d", &inicio, &final);
    
    if (inicio == final)
    {
        duracao = 24;
    }
    else if (inicio > final)
    {
        duracao = (24 - inicio) + final;
    }
    else
    {
        duracao = final - inicio;
    }

    printf("O JOGO DUROU %d HORA(S)\n", duracao);

    return 0;
}