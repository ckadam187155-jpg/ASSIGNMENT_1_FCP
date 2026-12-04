/* Program 15: Division from five subject marks */

#include <stdio.h>

int main()
{
    float m[5], s = 0, p;
    int i;

    for (i = 0; i < 5; i++)
    {
        scanf("%f", &m[i]);
        s += m[i];
    }

    p = s / 5;

    printf("Percentage=%.2f%%\n", p);

    if (p >= 60)
    {
        puts("First division");
    }
    else if (p >= 50)
    {
        puts("Second division");
    }
    else if (p >= 40)
    {
        puts("Third division");
    }
    else
    {
        puts("Fail");
    }

    return 0;
}
