#include <stdio.h>

double P1, P2, P3, P4, PR;
double media, MF;

int main()
{

    scanf("%lf %lf %lf %lf", &P1, &P2, &P3, &P4);

    media = (2 * P1 + 3 * P2 + 4 * P3 + P4) / 10;

    if (media >= 7.0)
    {
        printf("Media: %.1f\n", media);
        printf("Aluno aprovado.\n");
    }
    else if (media < 7.0)
    {
        if (media < 5.0)
        {
            printf("Media: %.1f\n", media);
            printf("Aluno reprovado.\n");
        }
        else if (media >= 5.0)
        {
            printf("Media: %.1f\n", media);
            printf("Aluno em exame.\n");

            scanf("%lf", &PR);
            printf("Nota do exame: %.1f\n", PR);
            media = (media + PR) / 2;

            if (media >= 5.0)
            {
                printf("Aluno aprovado.\n");
            }
            else
            {
                printf("Aluno reprovado.\n");
            }
            printf("Media final: %.1f\n", media);
        }
    }

    return 0;
}