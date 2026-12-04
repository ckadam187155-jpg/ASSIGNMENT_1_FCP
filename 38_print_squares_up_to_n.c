/* Program 38: Print squares up to N */

#include <stdio.h>

int main()
{
    int n, i;

    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("%d ", i * i);
    }

    puts("");

    return 0;
}
