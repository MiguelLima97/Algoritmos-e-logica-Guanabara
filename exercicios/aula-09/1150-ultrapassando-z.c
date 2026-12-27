#include <stdio.h>
int x, z;
int soma = 0;
int cont = 0;

int main()
{
    scanf("%d", &x);
    scanf("%d", &z);

    while (z <= x)
    {
        scanf("%d", &z);
    }

    while (cont == 0 || soma <= z)
    {
        soma = soma + x;
        x++;
        cont++;
    }

    printf("%d\n", cont);

    return 0;
}