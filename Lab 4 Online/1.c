#include <stdio.h>

int main()
{
    int n,count=0;

    for(;;)
    {
        scanf("%d", &n);
        if(n%2==0)
        {
            count++;
        }
        else if(n==-1)
            break;
    }
    printf("%d",count);

}
