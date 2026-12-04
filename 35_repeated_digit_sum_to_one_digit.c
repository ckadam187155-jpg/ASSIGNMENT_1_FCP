/* Program 35: Repeated digit sum to one digit */

#include <stdio.h>

int main()
{
    long long n;

    scanf("%lld", &n);

    if (n < 0)
    {
        n = -n;
    }

    while (n >= 10)
    {
        long long s = 0;

        while (n)
        {
            s += n % 10;
            n /= 10;
        }

        n = s;
    }

    printf("%lld\n", n);

    return 0;
}
