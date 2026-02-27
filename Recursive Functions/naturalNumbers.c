#include <stdio.h>

int natNum(int n);

int main()
{
    int n;
    scanf("%d", &n);
    natNum(n);
}

int natNum(int n)
{
    if(n==1)
    {
        printf("%d ", n);
        return 1;
    }
    else
        printf("%d ", n);
        natNum(n-1);
}
