#include <stdio.h>

double income = 0.0;
double tax = 0.0;

int main()
{
    scanf("%lf", &income);

    if (income <= 2000)
    {
        tax = 0.0;
    }

    else if (income <= 3000)
    {
        tax = (income - 2000) * 0.08;
    }
    else if (income <= 4500)
    {
        tax = (1000 * 0.08) + ((income - 3000) * 0.18);
    }
    else if (income > 4500)
    {
        tax = (1000 * 0.08) + (1500 * 0.18) + ((income - 4500) * 0.28);
    }
    if (tax != 0)
    {
        printf("R$ %.2f\n", tax);
    }
    else
    {
        printf("Isento\n");
    }

    return 0;
}
