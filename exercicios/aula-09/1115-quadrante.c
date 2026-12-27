#include <stdio.h>

int x, y;
int main()
{
    scanf("%d %d", &x, &y);

    while (x != 0 && y != 0)
    {
        if (y > 0)
        {
            if (x > 0)
            {
                printf("primeiro\n");
            }
            else
            {
                printf("segundo\n");
            }
        }
        else
        {
            if (x < 0)
            {
                printf("terceiro\n");
            }
            else
            {
                printf("quarto\n");
            }
        }
        scanf("%d %d", &x, &y);
    }

    return 0;
}