/* Program 43: Sales commission */

#include <stdio.h>

int main()
{
    double s, c;

    scanf("%lf", &s);

    if (s <= 500)
    {
        c = s * 0.05;
    }
    else if (s <= 2000)
    {
        c = 35 + (s - 500) * 0.10;
    }
    else if (s <= 5000)
    {
        c = 185 + (s - 2000) * 0.12;
    }
    else
    {
        c = s * 0.125;
    }

    printf("Commission=%.2f\n", c);

    return 0;
}
