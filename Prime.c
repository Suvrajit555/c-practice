#include <stdio.h>
void main()
{
    int n;
    int count = 0;
    scanf("%d", &n);
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            count++;
        }
    }
    if (count == 0)
    {
        printf("prime");
    }
    else
    {
        printf("not prime");
    }
}