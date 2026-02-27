#include <stdio.h>

int digits(int n);

int main()
{
    int n;
    scanf("%d", &n);
    printf("Sum of Digits: %d", digits(n));
}

int digits(int n)
{
    int sum=0;
    if(n!=0)
    {
        return n%10+digits(n/10);
    }
}

