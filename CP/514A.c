#include <stdio.h>
#include <math.h>

int main()
{
    int n,n1,n2, count=0;
    scanf("%d", &n);
    n1 = n;
    while(n1!=0)
    {
        count++;
        n1/=10;
    }

    n2=n%10;
    n=n-n2;
    printf("%d\n", n+9-n2);
    printf("%d", count);
}
