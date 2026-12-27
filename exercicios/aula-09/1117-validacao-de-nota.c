#include <stdio.h>
// global variables
double nota1, nota2, media;

int main()
{
    scanf("%lf", &nota1);

    while (nota1 < 0 || nota1 > 10)
    {
        printf("nota invalida\n");
        scanf("%lf", &nota1);
    }

    scanf("%lf", &nota2);

    while (nota2 < 0 || nota2 > 10)
    {
        printf("nota invalida\n");
        scanf("%lf", &nota2);
    }

    media = (nota1 + nota2) / 2;

    printf("media = %.2f\n", media);

    return 0;
}