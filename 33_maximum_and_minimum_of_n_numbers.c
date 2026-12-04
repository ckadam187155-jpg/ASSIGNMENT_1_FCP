/* Program 33: Maximum and minimum of N numbers */

#include <stdio.h>

int main()
{
    int n, x, mn, mx, i;

    scanf("%d", &n);

    if (n <= 0)
    {
        return 0;
    }

    scanf("%d", &x);

    mn = mx = x;

    for (i = 1; i < n; i++)
    {
        scanf("%d", &x);

        if (x < mn)
        {
            mn = x;
        }

        if (x > mx)
        {
            mx = x;
        }
    }

    printf("Max=%d Min=%d\n", mx, mn);

    return 0;
}
