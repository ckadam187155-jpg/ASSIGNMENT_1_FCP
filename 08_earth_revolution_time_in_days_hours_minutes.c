/* Program 8: Earth revolution time in days hours minutes */

#include <stdio.h>

int main()
{
    long s = 31558150;

    printf("%ld days %ld hours %ld minutes %ld seconds\n",
           s / 86400,
           (s % 86400) / 3600,
           (s % 3600) / 60,
           s % 60);

    return 0;
}
