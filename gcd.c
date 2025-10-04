#include <stdio.h>
void main()
{
    int a = 8;
    int b = 4;
    int small;
    if (a > b)
    {
        small = b;
    }
    else
    {
        small = b;
    }
    int gcd;
    for (int i = 1; i <= small; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            gcd = i;
        }
    }
    printf("%d", gcd);
}