#include <stdio.h>

int main()
{
    int a=4,b=6;
    int *atr = &a, *btr =&b;
    int temp = *atr;
    *atr=*btr;
    *btr=temp;
    printf("%d", b);
}
