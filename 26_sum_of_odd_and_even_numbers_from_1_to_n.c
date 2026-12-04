/* Program 26: Sum of odd and even numbers from 1 to N */

#include <stdio.h>

int main()
{
    int n, i, odd = 0, even = 0;

    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (i % 2)
        {
            odd += i;
        }
        else
        {
            even += i;
        }
    }

    printf("Odd sum=%d Even sum=%d\n", odd, even);

    return 0;
}
