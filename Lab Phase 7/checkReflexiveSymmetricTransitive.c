// WAP to check whether a given relation are on a set A is reflexive, symmetric and transitive. Test your program with at least two different relations.
#include <stdio.h>

int reflexive(int r[][2], int n, int a[], int size)
{
    for (int i = 0; i < size; i++)
    {
        int found = 0;
        for (int j = 0; j < n; j++)
            if (r[j][0] == a[i] && r[j][1] == a[i])
                found = 1;

        if (!found)
            return 0;
    }
    return 1;
}

int symmetric(int r[][2], int n)
{
    for (int i = 0; i < n; i++)
    {
        int found = 0;
        for (int j = 0; j < n; j++)
            if (r[j][0] == r[i][1] && r[j][1] == r[i][0])
                found = 1;

        if (!found)
            return 0;
    }
    return 1;
}

int transitive(int r[][2], int n)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (r[i][1] == r[j][0])
            {
                int found = 0;
                for (int k = 0; k < n; k++)
                    if (r[k][0] == r[i][0] && r[k][1] == r[j][1])
                        found = 1;

                if (!found)
                    return 0;
            }

    return 1;
}

int main()
{
    int a[100], r[100][2], size, n;

    printf("Enter size of set A: ");
    scanf("%d", &size);

    printf("Enter elements: ");
    for (int i = 0; i < size; i++)
        scanf("%d", &a[i]);

    printf("A = {");
    for (int i = 0; i < size; i++)
        printf("%d%s", a[i], i == size - 1 ? "" : ", ");
    printf("}\n");

    printf("Enter number of relation pairs: ");
    scanf("%d", &n);

    printf("Enter pairs (a b):\n");
    for (int i = 0; i < n; i++)
        scanf("%d %d", &r[i][0], &r[i][1]);

    printf("R = {");
    for (int i = 0; i < n; i++)
        printf("(%d, %d)%s", r[i][0], r[i][1], i == n - 1 ? "" : ", ");
    printf("}\n");

    printf("\nReflexive: %s\n", reflexive(r, n, a, size) ? "Yes" : "No");
    printf("Symmetric: %s\n", symmetric(r, n) ? "Yes" : "No");
    printf("Transitive: %s\n", transitive(r, n) ? "Yes" : "No");

    return 0;
}