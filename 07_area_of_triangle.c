/* Program 7: Area of triangle */

#include <stdio.h>

int main()
{
    float b, h;

    printf("Base and height: ");
    scanf("%f%f", &b, &h);

    printf("Area=%.2f\n", 0.5f * b * h);

    return 0;
}
