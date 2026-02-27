#include <stdio.h>

int main()
{
    int a,b,c;
    scanf("%d%d%d", &a,&b,&c);

    if(a>b)
    {
        if(a>c)
        {
            printf("%d is the greatest", a);
        }
        else
        {
            printf("%d is the greatest", c);
        }
    }
    else if(c>b)
    {
        printf("%d is the greatest", c);
    }
    else
    {
        printf("%d is the greatest", b);
    }
    return 0;
}
