#include <stdio.h>

int main()
{
    int n,energy=0,obe=1;
    scanf("%d", &n);

    for(int i=3;obe<=n;i+=4)
    {
        energy=energy+(i*i*i);
        obe++;
    }
    printf("%d",energy);
}
