/* Program 14: Character classification */

#include <stdio.h>
#include <ctype.h>

int main()
{
    char c;

    scanf("%c", &c);

    if (isupper((unsigned char)c))
    {
        puts("Capital letter");
    }
    else if (islower((unsigned char)c))
    {
        puts("Small-case letter");
    }
    else if (isdigit((unsigned char)c))
    {
        puts("Digit");
    }
    else
    {
        puts("Special symbol");
    }

    return 0;
}
