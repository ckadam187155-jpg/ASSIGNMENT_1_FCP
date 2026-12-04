/* Program 28: Armstrong check */

#include <stdio.h>

int main()
{
    int n, t, digits = 0, d;
    long sum = 0, p;

    scanf("%d", &n);

    t = n;

    do
    {
        digits++;
        t /= 10;
    }
    while (t);

    t = n;

    do
    {
        d = t % 10;
        p = 1;

        for (int i = 0; i < digits; i++)
        {
            p *= d;
        }

        sum += p;
        t /= 10;
    }
    while (t);

    puts(sum == n ? "Armstrong" : "Not Armstrong");

    return 0;
}
