#include <stdio.h>
// global variables
int ID, qtd;
double price, total;

int main()
{
    scanf("%d %d", &ID, &qtd);

    switch (ID)
    {
    case 1:
        price = 4.00;
        break;
    case 2:
        price = 4.50;
        break;
    case 3:
        price = 5.00;
        break;
    case 4:
        price = 2.00;
        break;
    case 5:
        price = 1.50;
        break;
    default:
        break;
    }
    total = price * qtd;
    printf("Total: R$ %.2f\n", total);
    return 0;
}