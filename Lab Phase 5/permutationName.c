// WAP to find permutation of a string.
#include <stdio.h>
#include <string.h>

long long factorial(int n)
{
    long long fact = 1;

    for (int i = 1; i <= n; i++)
        fact *= i;

    return fact;
}

int main()
{
    char str[100];
    int freq[256] = {0};
    int n;

    printf("Enter a string: ");
    scanf("%s", str);

    n = strlen(str);
    for (int i = 0; i < n; i++)
        freq[(int)str[i]]++;

    long long permutations = factorial(n);
    for (int i = 0; i < 256; i++)
    {
        if (freq[i] > 1)
            permutations /= factorial(freq[i]);
    }

    printf("Number of distinct permutations = %lld\n", permutations);

    return 0;
}