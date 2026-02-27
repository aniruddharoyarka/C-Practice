#include <stdio.h>

int sum(int n)
{
    if(n==0)
    {
        return n;
    }
    return n+sum(n-1);
}

int main()
{
    int n;
    scanf("%d", &n);
    printf("%d",sum(n));
}
