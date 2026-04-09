#include <stdio.h>

int main()
{
    printf("This is a Even Numbar:\n");
    checking_even_numbar();
    printf("This is a odd Numbar:\n");
    checking_odd_numbar();
}

// this loop checking a even numbar 1 to N

int checking_even_numbar()
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            printf("%d\n", i);
        }
    }
}

// this loop checking a odd numbar 1 to N;

int checking_odd_numbar()
{

    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 1)
        {
            printf("%d\n", i);
        }
    }
}