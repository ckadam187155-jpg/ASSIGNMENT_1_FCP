/* Program 1: Simple interest */

#include <stdio.h>

int main()
{
    float p, r, t;

    printf("Principal, rate, time: ");
    scanf("%f%f%f", &p, &r, &t);

    printf("Simple Interest = %.2f\n", p * r * t / 100);

    return 0;
}
