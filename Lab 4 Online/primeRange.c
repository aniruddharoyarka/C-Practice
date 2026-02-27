#include <stdio.h>

int main()
{
    int r1,r2,isPrime=1;
    scanf("%d%d", &r1, &r2);

    for(int i=r1;i<=r2;i++)
    {
        isPrime=1
        for(int j=2;j<i;j++)
        {
            if(i%j==0)
            {
                isPrime=0;
                break;
            }
        }
        if(isPrime)
        {
            printf("%d", i);
        }
    }

}
