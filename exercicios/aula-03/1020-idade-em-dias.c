#include <stdio.h>

// global variables
int input, resto, a, m, d = 0;
int main()
{
    scanf("%d", &input);

    a = input / 365;
    resto = input % 365;
    m = resto / 30;
    d = resto % 30;

    printf("%d ano(s)\n", a);
    printf("%d mes(es)\n", m);
    printf("%d dia(s)\n", d);
    return 0;
}