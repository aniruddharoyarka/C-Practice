#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    for(;n!=0;n/=10)
    {
        printf("%d", n%10);
    }
}
