// WAP to generate the first n rows of Pascal's triangle.
#include <stdio.h>
int main()
{
    int n, coef = 1;

    printf("Enter the number of rows: ");
    scanf("%d", &n);
    printf("\nPascal's Triangle:\n\n");

    for (int line = 0; line < n; line++)
    {
        printf("%*s", (n - line - 1) * 2, "");

        for (int i = 0; i <= line; i++)
        {
            if (i == 0 || line == 0)
                coef = 1;
            else
                coef = coef * (line - i + 1) / i;

            printf("%4d", coef);
        }
        printf("\n");
    }

    return 0;
}