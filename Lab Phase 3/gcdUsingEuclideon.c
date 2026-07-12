//  WAP to find gcd of two numbers using euclidean algorithm.

#include <stdio.h>

int main()
{
    int a, b, q, r;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("\nSteps:\n");

    while (b != 0)
    {
        q = a / b;
        r = a % b;

        printf("%d = %d x %d + %d\n", a, b, q, r);

        a = b;
        b = r;
    }

    printf("\nGCD = %d\n", a);

    return 0;
}