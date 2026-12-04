/* Program 23: Power without math.h */

#include <stdio.h>

int main()
{
    double x, r = 1;
    int n, i;

    scanf("%lf%d", &x, &n);

    if (n < 0)
    {
        puts("Use non-negative exponent");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        r *= x;
    }

    printf("%.6f\n", r);

    return 0;
}
