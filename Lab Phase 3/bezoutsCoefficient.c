// WAP to find Bezouts coefficient using euclidean algorithm.
// WAP to find Bezout's Coefficients using Extended Euclidean Algorithm.

#include <stdio.h>

int main()
{
    int a, b, q, r;
    int x0 = 1, y0 = 0;
    int x1 = 0, y1 = 1;
    int x2, y2;
    // int tempA, tempB;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // tempA = a;
    // tempB = b;

    while (b != 0)
    {
        q = a / b;
        r = a % b;

        x2 = x0 - q * x1;
        y2 = y0 - q * y1;

        a = b;
        b = r;

        x0 = x1;
        y0 = y1;
        x1 = x2;
        y1 = y2;
    }

    printf("\nGCD = %d\n", a);
    printf("Bezout Coefficients:\n");
    printf("x = %d\n", x0);
    printf("y = %d\n", y0);

    // printf("\nVerification:\n");
    // printf("%d(%d) + %d(%d) = %d\n", tempA, x0, tempB, y0, tempA * x0 + tempB * y0);

    return 0;
}



