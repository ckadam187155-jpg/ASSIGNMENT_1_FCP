/* Program 22: Factorial */

#include <stdio.h>

int main()
{
    int n, i;
    unsigned long long f = 1;

    scanf("%d", &n);

    if (n < 0)
    {
        puts("Undefined for negative numbers");
        return 0;
    }

    for (i = 1; i <= n; i++)
    {
        f *= i;
    }

    printf("%llu\n", f);

    return 0;
}
