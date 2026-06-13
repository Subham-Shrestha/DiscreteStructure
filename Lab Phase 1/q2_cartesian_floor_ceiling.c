#include <stdio.h>
#include <math.h>

int main()
{
    int A[20], B[20];
    int n1, n2;
    int i, j;
    float num;

    /* Cross Product */

    printf("Enter size of Set A: ");
    scanf("%d", &n1);

    printf("Enter elements of Set A:\n");
    for (i = 0; i < n1; i++)
    {
        scanf("%d", &A[i]);
    }

    printf("Enter size of Set B: ");
    scanf("%d", &n2);

    printf("Enter elements of Set B:\n");
    for (i = 0; i < n2; i++)
    {
        scanf("%d", &B[i]);
    }

    printf("\nCross Product (A x B) =\n");

    for (i = 0; i < n1; i++)
    {
        for (j = 0; j < n2; j++)
        {
            printf("(%d,%d) ", A[i], B[j]);
        }
    }

    /* Floor and Ceiling Function */

    printf("\n\nEnter a decimal number: ");
    scanf("%f", &num);

    printf("Floor Value = %.0f\n", floor(num));
    printf("Ceiling Value = %.0f\n", ceil(num));

    return 0;
}