/* Program 5: Swap using third variable */

#include <stdio.h>

int main()
{
    int a, b, t;

    scanf("%d%d", &a, &b);

    t = a;
    a = b;
    b = t;

    printf("a=%d b=%d\n", a, b);

    return 0;
}
