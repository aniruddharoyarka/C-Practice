#include <stdio.h>

int rev(int n);

int main()
{
    rev(123);
}

int rev(int n)
{
    if(n==0)
    {
        return 0;
    }
    else
    {
        int rem=n%10;
        printf("%d", rem);
        n/=10;
        return rev(n);
    }
}
