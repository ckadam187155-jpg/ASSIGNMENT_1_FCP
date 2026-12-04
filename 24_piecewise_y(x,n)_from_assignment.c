/* Program 24: Piecewise Y(x,n) from assignment */

#include <stdio.h>

int main()
{
    double x, y;
    int n;

    printf("Enter x and n: ");
    scanf("%lf%d", &x, &n);

    if (n == 1)
    {
        y = 1 + x;
    }
    else if (n == 2)
    {
        y = 1 + x / n;
    }
    else if (n == 3)
    {
        y = 1 + x * n;
    }
    else
    {
        y = 1 + n * x;
    }

    printf("Y=%.4f\n", y);

    return 0;
}
