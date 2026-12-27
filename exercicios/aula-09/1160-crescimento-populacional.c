#include <stdio.h>

int T, PA, PB;
double G1, G2;
int cont = 0;

int main()
{
    scanf("%d", &T);
    while (T > 0)
    {
        scanf("%d %d %lf %lf", &PA, &PB, &G1, &G2);
        cont = 0;

        while (PA <= PB && cont <= 100)
        {
            PA = PA + (int)(PA * G1 / 100);
            PB = PB + (int)(PB * G2 / 100);
            cont++;
        }

        if (cont > 100)
        {
            printf("Mais de 1 seculo.\n");
        }
        else
        {
            printf("%d anos.\n", cont);
        }

        T--;
    }

    return 0;
}