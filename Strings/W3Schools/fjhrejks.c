#include <stdio.h>

int fun(int n)
{
    if(n==10)
        return 10;
    printf("%d ", n);
    return n + fun(n+2);
}

int main()
{
    printf("/nFinal: %d", fun(2));
}
