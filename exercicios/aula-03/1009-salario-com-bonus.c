#include <stdio.h>

// global variables
char name[50];
double income, sells, total = 0;
double comission = 0.15;

int main()
{
    scanf("%s", &name);
    scanf("%lf", &income);
    scanf("%lf", &sells);

    total = income + (sells * comission);

    printf("TOTAL = R$ %.2f\n", total);
    return 0;
}