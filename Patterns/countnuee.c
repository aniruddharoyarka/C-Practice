#include <stdio.h>

int main()
{
    for(int x=1;x<=5;x++)
    {
        if(x==3)
            continue;
        printf("%d", x);
    }
}
