/* Program 44: Electricity bill */

#include <stdio.h>

int main()
{
    double u, b;

    scanf("%lf", &u);

    if (u <= 200)
    {
        b = u * 0.50;
    }
    else if (u <= 400)
    {
        b = 100 + (u - 200) * 0.65;
    }
    else if (u <= 600)
    {
        b = 230 + (u - 400) * 0.80;
    }
    else
    {
        b = 425 + (u - 600) * 1.25;
    }

    printf("Bill=Rs. %.2f\n", b);

    return 0;
}
