#include <stdio.h>

// global variables

int ID1, ID2, N1, N2 = 0;
double value1, value2, price = 0.0;

int main()
{
    scanf("%d %d %lf", &ID1, &N1, &value1);
    scanf("%d %d %lf", &ID2, &N2, &value2);

    price = N1 * value1 + N2 * value2;

    printf("VALOR A PAGAR: R$ %.2f\n", price);
    return 0;
}
