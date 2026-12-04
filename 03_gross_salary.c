/* Program 3: Gross salary */

#include <stdio.h>

int main()
{
    float basic, da, hra;

    printf("Basic salary, DA and HRA (percent): ");
    scanf("%f%f%f", &basic, &da, &hra);

    printf("Gross salary=%.2f\n", basic + basic * da / 100 + basic * hra / 100);

    return 0;
}
