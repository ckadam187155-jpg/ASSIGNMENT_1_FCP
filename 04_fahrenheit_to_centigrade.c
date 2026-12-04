/* Program 4: Fahrenheit to centigrade */

#include <stdio.h>

int main()
{
    float f;

    printf("Fahrenheit: ");
    scanf("%f", &f);

    printf("Centigrade=%.2f\n", (f - 32) * 5 / 9);

    return 0;
}
