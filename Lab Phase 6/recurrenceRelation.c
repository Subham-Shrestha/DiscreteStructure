// WAP to geenrate first 10 terms of sequence using recurrence relation use fibonacci sequence and display the output
#include <stdio.h>

// Recursive function
int fibonacci(int n)
{
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    printf("First 10 fibonacci : \n");

    for (int i = 0; i < 10; i++)
    {
        int result = fibonacci(i);

        if (i >= 2)
        {
            printf("F(%d) = F(%d) + F(%d) = %d\n",
                   i, i - 1, i - 2, result);
        }
        else
        {
            printf("F(%d) = %d\n", i, result);
        }
    }

    return 0;
}