#include <stdio.h>

int countDigit(int i);

int main()
{
    int n,con;

    scanf("%d",&n);

    con=countDigit(n);

    printf("%d", con);
    return 0;
}

int countDigit(int i)
{
    int count=0;
    while(i>0)
    {
        i=i/10;
        count++;
    }
    return count;
}
