/* Program 10: Cut-off mark */

#include <stdio.h>

int main()
{
    float m, p, c, e, cm;

    printf("M P C E: ");
    scanf("%f%f%f%f", &m, &p, &c, &e);

    cm = m / 2 + p / 2 + c / 2 + e;

    printf("Cut-off mark=%.2f\n", cm);

    return 0;
}
