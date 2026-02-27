#include <stdio.h>

int main()
{
    int n,flag=1;
    scanf("%d", &n);
    if(n<=1)
    {
        flag= 0;
    }
    else
    {
        for(int i=2;i<n;i++)
        {
            if(n%i==0)
            {
                flag=0;
            }
        }
    }
    if(flag)
    {
        printf("%d is a prime number", n);
    }
    else
    {
        printf("%d is not a prime number", n);
    }
}
