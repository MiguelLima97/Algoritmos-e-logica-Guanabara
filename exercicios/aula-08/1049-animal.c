#include <stdio.h>
#include <string.h>

char coluna[50];
char classe[50];
char comida[50];

int main()
{
    scanf("%49s", coluna);
    scanf("%49s", classe);
    scanf("%49s", comida);

    if (strcmp(coluna, "vertebrado") == 0)
    {
        if (strcmp(classe, "ave") == 0)
        {
            if (strcmp(comida, "carnivoro") == 0)
            {
                printf("aguia\n");
            }
            else if (strcmp(comida, "onivoro") == 0)
            {
                printf("pomba\n");
            }
        }
        if (strcmp(classe, "mamifero") == 0)
        {
            if (strcmp(comida, "onivoro") == 0)
            {
                printf("homem\n");
            }
            if (strcmp(comida, "herbivoro") == 0)
            {
                printf("vaca\n");
            }
        }
    }
    else if (strcmp(coluna, "invertebrado") == 0)
    {
        if (strcmp(classe, "inseto") == 0)
        {
            if (strcmp(comida, "hematofago") == 0)
            {
                printf("pulga\n");
            }
            else if (strcmp(comida, "herbivoro") == 0)
            {
                printf("lagarta\n");
            }
        }
        else if (strcmp(classe, "anelideo") == 0)
        {
            if (strcmp(comida, "hematofago") == 0)
            {
                printf("sanguessuga\n");
            }
            else if (strcmp(comida, "onivoro") == 0)
            {
                printf("minhoca\n");
            }
        }
    }

    return 0;
}