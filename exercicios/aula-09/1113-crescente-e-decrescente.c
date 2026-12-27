#include <stdio.h>
int x, y;
int main()
{
    scanf("%d %d", &x, &y);

    while (x != y)
    {
        if (x < y)
        {
            printf("Crescente\n");
        }
        else
        {
            printf("Decrescente\n");
        }
        scanf("%d %d", &x, &y);
    }

    return 0;
}