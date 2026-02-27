#include <stdio.h>

int main()
{
    int n,isPrime=1;
    scanf("%d", &n);
    if(n<2)
    {
        printf("%d is not a Prime Number",n);
    }
    else
    {
        for(int i=2;i<n;i++)
        {
            if(n%i==0)
            {
                isPrime=0;
                break;
            }
        }
        if(isPrime)
        {
            printf("Prime Number");
        }
        else
        {
            printf("Not a Prime Number");
        }
    }

}
