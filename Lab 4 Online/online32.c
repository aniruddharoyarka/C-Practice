#include <stdio.h>

int main()
{
    int n1,n2,gcd,count=0;
    int range1, range2;
    printf("Enter two numbers: ");
    scanf("%d%d", &n1,&n2);
    printf("Enter Range: ");
    scanf("%d%d", &range1,&range2);

    for(int i=range1;i>=range1 && i<=range2;i++)
    {
        if(n1%i==0 && n2%i==0)
            gcd=i;
            count++;
    }
    printf("GCD: %d", count);

}
