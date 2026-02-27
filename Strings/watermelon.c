#include <stdio.h>

int main()
{
    int n,pat,vas,ton,flag=0;
    do
    {
        scanf("%d",&n);
    }
    while(n<=0 || n>1000);

    for(int i=0;i<n;i++)
    {
        scanf("%d%d%d",&pat,&vas,&ton);
        if(pat && vas)
        {
            flag++;
        }
        else if(pat && ton)
        {
            flag++;
        }
        else if(vas && ton)
        {
            flag++;
        }
    }
    printf("%d",flag);
}
