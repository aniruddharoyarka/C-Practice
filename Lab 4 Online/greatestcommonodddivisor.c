#include <stdio.h>

int main()
{
    int n1,n2,gcd,divisor=0;
    scanf("%d%d", &n1, &n2);

    for(int i=1;i<=n1 && i<=n2;i++)
    {
        if(n1%i==0 && n2%i==0)
            gcd=i;
            divisor++;
    }
    int great;

    great=gcd;
    for(;great%2==0;)
    {
        great/=2;
    }
    printf("Greatest Odd Factor: %d\n",great);
    printf("Total Divisor: %d\n",divisor);
}
