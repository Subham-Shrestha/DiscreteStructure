// WAP to print truth table of conjunction (and) and disjunction (or) operation.

#include <stdio.h>

int main()
{
    int a, b;
    char Achar, Bchar, AndChar, OrChar;

    printf("|| A | B | Conjunction | Disjunction ||\n");
    printf("||---+---+-------------+-------------||\n");
    for (a = 0; a <= 1; a++)
    {
        for (b = 0; b <= 1; b++)
        {
            if (a == 1)
                Achar = 'T';
            else
                Achar = 'F';

            if (b == 1)
                Bchar = 'T';
            else
                Bchar = 'F';

            if (a && b)
                AndChar = 'T';
            else
                AndChar = 'F';

            if (a || b)
                OrChar = 'T';
            else
                OrChar = 'F';

            printf("|| %c | %c |     %c       |      %c      ||\n", Achar, Bchar, AndChar, OrChar);
        }
    }
    return 0;
}