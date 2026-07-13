// WAP to show that if n is a positive integer then,
// 1+2+3+...+n = n(n+1)/2 by using induction method show the steps too.
#include <stdio.h>
int main()
{
    int n, i, sum = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    printf("\nShowing the steps for 1 + 2 + ... + %d\n", n);
    printf("----------------------------------------\n");

    for (i = 1; i <= n; i++)
    {
        sum += i;
        printf("Step %-2d: 1 + 2 + ... + %-2d = %d\n", i, i, sum);
    }

    int formula_sum = n * (n + 1) / 2;

    printf("\nFormula check: %d(%d+1)/2 = %d\n", n, n, formula_sum);

    if (sum == formula_sum)
    {
        printf("\nThe induction method is verified: 1 + 2 + ... + %d = %d(%d+1)/2\n", n, n, n);
    }
    else
    {
        printf("\nThe induction method is not verified.\n");
    }

    return 0;
}