#include <stdio.h>

int main()
{
    int n,m,k,fam,charity,leftover;
    scanf("%d%d%d", &n,&m,&k);

    fam=n/m;
    charity=(n%m)/k;
    leftover=(n%m)%k;
    printf("Each family gets %d box(es).\n",fam);
    printf("Each charity gets %d box(es).\n",charity);
    printf("%d box(es)remain in storage.",leftover);
}
