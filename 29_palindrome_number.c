/* Program 29: Palindrome number */

#include <stdio.h>

int main()
{
    int n, t, r = 0;

    scanf("%d", &n);

    t = n;

    while (t > 0)
    {
        r = r * 10 + t % 10;
        t /= 10;
    }

    puts(n == r ? "Palindrome" : "Not palindrome");

    return 0;
}
