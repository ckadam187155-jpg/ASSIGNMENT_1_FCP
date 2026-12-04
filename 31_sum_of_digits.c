/* Program 31: Sum of digits */

#include <stdio.h>

int main()
{
    int n, s = 0;

    scanf("%d", &n);

    if (n < 0)
    {
        n = -n;
    }

    while (n)
    {
        s += n % 10;
        n /= 10;
    }

    printf("Sum=%d\n", s);

    return 0;
}
