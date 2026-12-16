#include <stdio.h>

// Declaration of global variables
int A = 0;
int B = 0;
int X = 0;

int main()
{
    // printf("Enter first number: \n");
    scanf("%d", &A);
    // printf("Enter second number: \n");
    scanf("%d", &B);

    X = A + B;
    // printf("The sum of %d and %d is: %d\n", A, B, X);
    printf("X = %d\n", X);

    return 0;
}