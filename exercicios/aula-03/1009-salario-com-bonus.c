#include <stdio.h>

// global variables
char name;
double income, sells, total = 0;
float comission = 0.15;

int main()
{
    scanf("%s", &name);
    scanf("%lf", &income);
    scanf("%lf", &sells);

    total = income + (sells * comission);

    printf("TOTAL = R$ %.2f\n", total);
    return 0;
}