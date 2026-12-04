/* Program 9: Hours minutes seconds to total seconds */

#include <stdio.h>

int main()
{
    int h, m, s;

    scanf("%d%d%d", &h, &m, &s);

    printf("Total seconds=%d\n", h * 3600 + m * 60 + s);

    return 0;
}
