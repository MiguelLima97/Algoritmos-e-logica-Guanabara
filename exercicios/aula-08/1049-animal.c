#include <stdio.h>
#include <string.h>

char grupo[50];
char taxon[50];
char habito_alimentar[50];

int main()
{
    scanf("%49s", grupo);
    scanf("%49s", taxon);
    scanf("%49s", habito_alimentar);

    if (strcmp(grupo, "vertebrado") == 0)
    {
        if (strcmp(taxon, "ave") == 0)
        {
            if (strcmp(habito_alimentar, "carnivoro") == 0)
            {
                printf("aguia\n");
            }
            else if (strcmp(habito_alimentar, "onivoro") == 0)
            {
                printf("pomba\n");
            }
        }
        else if (strcmp(taxon, "mamifero") == 0)
        {
            if (strcmp(habito_alimentar, "onivoro") == 0)
            {
                printf("homem\n");
            }
            else if (strcmp(habito_alimentar, "herbivoro") == 0)
            {
                printf("vaca\n");
            }
        }
    }
    else if (strcmp(grupo, "invertebrado") == 0)
    {
        if (strcmp(taxon, "inseto") == 0)
        {
            if (strcmp(habito_alimentar, "hematofago") == 0)
            {
                printf("pulga\n");
            }
            else if (strcmp(habito_alimentar, "herbivoro") == 0)
            {
                printf("lagarta\n");
            }
        }
        else if (strcmp(taxon, "anelideo") == 0)
        {
            if (strcmp(habito_alimentar, "hematofago") == 0)
            {
                printf("sanguessuga\n");
            }
            else if (strcmp(habito_alimentar, "onivoro") == 0)
            {
                printf("minhoca\n");
            }
        }
    }

    return 0;
}