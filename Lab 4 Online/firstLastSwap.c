#include <stdio.h>

int main()
{
    int n,temp,lastTerm,firstTerm;
    scanf("%d",&n);

    lastTerm=n%10;

    while(n>=10)
    {
        if(n%10)
        {
            firstTerm=n%10;
        }
        n/=10;
    }
    printf("%d %d",firstTerm,lastTerm);


}
