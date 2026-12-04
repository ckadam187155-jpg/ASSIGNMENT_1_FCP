/* Program 40: Sum until negative number entered */

#include <stdio.h>

int main()
{
    int x;
    long sum = 0;

    while (scanf("%d", &x) == 1 && x >= 0)
    {
        sum += x;
    }

    printf("Sum=%ld\n", sum);

    return 0;
}
