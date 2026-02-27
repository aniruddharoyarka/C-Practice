#include <stdio.h>

void bin(int n)
{
    if(n==0)
        return 0;
    printf("%d",n%2);
    bin(n/2);
}
int main()
{
    int n;
    scanf("%d", &n);
    bin(n);
}
