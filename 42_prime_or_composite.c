/* Program 42: Prime or composite */

#include <stdio.h>

int main()
{
    int n, i, prime = 1;

    scanf("%d", &n);

    if (n <= 1)
    {
        puts("Neither prime nor composite");
        return 0;
    }

    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            prime = 0;
            break;
        }
    }

    puts(prime ? "Prime" : "Composite");

    return 0;
}
