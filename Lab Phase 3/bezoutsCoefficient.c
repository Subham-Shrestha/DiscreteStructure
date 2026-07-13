// WAP to find Bezouts coefficient using euclidean algorithm.
// WAP to find Bezout's Coefficients using Extended Euclidean Algorithm.

#include <stdio.h>

int main()
{
    int a, b, q, r;
    int x0 = 1, y0 = 0;
    int x1 = 0, y1 = 1;
    int x2, y2;
    int step = 0;
    int originalA, originalB;

    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);

    originalA = a;
    originalB = b;

    printf("\nShowing the steps:\n");

    while (b != 0){
        step++;
        q = a / b;
        r = a % b;

        printf("Step %d :", step);
        printf("\n%d = %d * %d + %d\n", a, q, b, r);

        x2 = x0 - q * x1;
        y2 = y0 - q * y1;

        printf("Coefficient : \n x = %d - %d*%d = %d, y = %d - %d*%d = %d\n", x0, q, x1, x2, y0, q, y1, y2);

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
    printf("Verification: %d*%d + %d*%d = %d\n", originalA, x0, originalB, y0, originalA * x0 + originalB * y0);
    return 0;
}