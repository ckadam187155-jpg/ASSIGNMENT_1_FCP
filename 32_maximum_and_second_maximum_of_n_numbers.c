/* Program 32: Maximum and second maximum of N numbers */

#include <stdio.h>
#include <limits.h>

int main()
{
    int n, x, m1 = INT_MIN, m2 = INT_MIN, i;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);

        if (x > m1)
        {
            m2 = m1;
            m1 = x;
        }
        else if (x > m2 && x != m1)
        {
            m2 = x;
        }
    }

    if (n < 2 || m2 == INT_MIN)
    {
        puts("Second distinct maximum not available");
    }
    else
    {
        printf("Max=%d Second max=%d\n", m1, m2);
    }

    return 0;
}
