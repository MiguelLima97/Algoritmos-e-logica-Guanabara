#include <stdio.h>
double sal;
double adj, adc;
double Nsal;

int main()
{
    scanf("%lf", &sal);

    if (sal <= 400)
    {
        adj = 0.15;
    }
    else if (sal <= 800)
    {
        adj = 0.12;
    }
    else if (sal <= 1200)
    {
        adj = 0.1;
    }
    else if (sal <= 2000)
    {
        adj = 0.07;
    }
    else if (sal > 2000)
    {
        adj = 0.04;
    }

    adc = adj * sal;
    Nsal = sal + adc;

    printf("Novo salario: %.2f\n", Nsal);
    printf("Reajuste ganho: %.2f\n", adc);
    printf("Em percentual: %.0f %%\n", adj * 100);

    return 0;
}