#include <stdio.h>

// global  variables
int Number, Hours = 0;
double Income_per_hour, Income = 0.0;

int main()
{
    scanf("%d", &Number);
    scanf("%d", &Hours);
    scanf("%lf", &Income_per_hour);

    Income = Hours * Income_per_hour;
    printf("NUMBER = %d\n", Number);
    printf("SALARY = U$ %.2f\n", Income);

    return 0;
}