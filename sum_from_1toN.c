#include <stdio.h>

int main()
{
    sum_from_1toN();
}

int sum_from_1toN()
{
    int n;
    scanf("%d", &n);

    int sum = 0;

    for (int i = 1; i <= n; i++)
    {
        sum = sum + i;
    }
    printf("%d", sum);
}