#include <stdio.h>
void main()
{
    int count = 0;
    for (int i = 2; i < 2; i++)
    {
        if (5 % i == 0)
        {
            count++;
        }
    }
    if (count < 1)
    {
        printf("prime");
    }
    else
    {
        printf("not prime");
    }
}