/* Program 19: Small-case check using conditional operator */

#include <stdio.h>

int main()
{
    char c;

    scanf("%c", &c);

    printf("%s\n", (c >= 'a' && c <= 'z') ? "Small case letter" : "Not a small case letter");

    return 0;
}
