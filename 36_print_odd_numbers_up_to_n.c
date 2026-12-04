/* Program 36: Print odd numbers up to N */

#include <stdio.h>

int main()
{
    int n, i;

    scanf("%d", &n);

    for (i = 1; i <= n; i += 2)
    {
        printf("%d ", i);
    }

    puts("");

    return 0;
}
