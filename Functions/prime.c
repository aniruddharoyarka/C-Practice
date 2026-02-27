#include <stdio.h>

int prime(int n)
{
    int flag=1;

    if(n<2)
    {
        flag=0;
    }
    else
    {
        for(int i=2;i<n;i++)
        {
            if(n%i==0)
            {
                flag=0;
                break;
            }
        }
    }
    return flag;
}

int main()
{
    int n,isPrime;
    scanf("%d", &n);

    isPrime=prime(n);
    if(isPrime)
    {
        printf("%d is a Prime Number",n);
    }
    else
    {
        printf("%d is not a Prime Number",n);
    }
}
