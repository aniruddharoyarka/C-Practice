#include <stdio.h>

int main()
{
    int n,ini=0,fin=1,nextTerm;
    scanf("%d",&n);

    for(int i=0;i<n;i++)
    {
        printf("%d ",ini);
        ini = ini +fin;
        fin=ini;
        nextTerm=fin;
    }
    return 0;
}
