/* Program 2: Total and percentage of five subjects */

#include <stdio.h>

int main()
{
    float m[5], sum = 0;
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("Marks %d: ", i + 1);
        scanf("%f", &m[i]);
        sum += m[i];
    }

    printf("Total=%.2f\nPercentage=%.2f%%\n", sum, sum / 5);

    return 0;
}
