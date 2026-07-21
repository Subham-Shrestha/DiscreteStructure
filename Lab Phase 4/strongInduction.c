// WAP to show that every integer greater than 1 can be expressed
// as a product of prime numbers using strong induction.

#include <stdio.h>

int first = 1; // To format the final factorization

int isPrime(int n)
{
    if (n <= 1)
        return 0;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

// Shows the recursive steps
void strongInduction(int n)
{
    if (isPrime(n))
    {
        printf("%d is a prime number.\n", n);
    }
    else
    {
        printf("%d is not a prime number.\n", n);

        for (int i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                printf("%d = %d * %d\n", n, i, n / i);

                strongInduction(i);
                strongInduction(n / i);

                break;
            }
        }
    }
}

// Prints only the prime factors
void printPrimeFactors(int n)
{
    if (isPrime(n))
    {
        if (!first)
            printf(" x ");

        printf("%d", n);
        first = 0;
    }
    else
    {
        for (int i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                printPrimeFactors(i);
                printPrimeFactors(n / i);
                break;
            }
        }
    }
}

int main()
{
    int n;

    printf("Enter an integer greater than 1: ");
    scanf("%d", &n);

    printf("\nSteps:\n");
    strongInduction(n);

    printf("\nPrime Factorization:\n");
    printf("%d = ", n);
    printPrimeFactors(n);

    printf("\n");

    return 0;
}