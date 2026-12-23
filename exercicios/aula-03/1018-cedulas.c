#include <stdio.h>

// global variables
int value = 0;

int main()
{
    scanf("%d", &value);
    int N100 = value / 100;
    int R100 = value % 100;

    int N50 = R100 / 50;
    int R50 = R100 % 50;

    int N20 = R50 / 20;
    int R20 = R50 % 20;

    int N10 = R20 / 10;
    int R10 = R20 % 10;

    int N5 = R10 / 5;
    int R5 = R10 % 5;

    int N2 = R5 / 2;
    int R2 = R5 % 2;

    int N1 = R2 / 1;

    printf("%d\n", value);
    printf("%d nota(s) de R$ 100,00\n", N100);
    printf("%d nota(s) de R$ 50,00\n", N50);
    printf("%d nota(s) de R$ 20,00\n", N20);
    printf("%d nota(s) de R$ 10,00\n", N10);
    printf("%d nota(s) de R$ 5,00\n", N5);
    printf("%d nota(s) de R$ 2,00\n", N2);
    printf("%d nota(s) de R$ 1,00\n", N1);

    return 0;
}