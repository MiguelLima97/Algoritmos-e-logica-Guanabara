#include <stdio.h>

int idade;
int soma = 0;
int cont = 0;
double media;

int main()
{
    scanf("%d", &idade);

    while (idade >= 0)
    {
        soma = soma + idade;
        scanf("%d", &idade);
        cont++;
    }

    media = (double)soma / cont;
    printf("%.2f\n", media);
}