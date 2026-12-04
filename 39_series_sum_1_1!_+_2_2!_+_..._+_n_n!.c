/* Program 39: Series sum 1/1! + 2/2! + ... + N/N! */

#include <stdio.h>

int main()
{
    int n, i;
    double fact = 1, sum = 0;

    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        fact *= i;
        sum += i / fact;
    }

    printf("Sum=%.6f\n", sum);

    return 0;
}
