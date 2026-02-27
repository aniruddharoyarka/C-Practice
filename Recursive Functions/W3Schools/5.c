#include <stdio.h>

int digits(int n);

int main()
{
    int n;
    scanf("%d", &n);
    printf("Number of Digits: %d", digits(n));
}

int digits(int n)
{
    int count=0;
    if(n!=0)
    {
        count++;
        return count +digits(n/10);
    }
}
