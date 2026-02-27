#include <stdio.h>

int main()
{
    int n,count=0,sum=0;

    for(;n!=-1;)
    {
        scanf("%d",&n);
        if(n==-1)
        {
            break;
        }
        else
        {
            sum=sum+n;
            count++;
        }
    }
    printf("%d\n",sum);
    printf("%d\n",count);
    printf("%.2f",(float)sum/count);
}
