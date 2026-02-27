#include <stdio.h>
int GCD(int n1,int n2, int i);

int main()
{
    int n1,n2,gcd;
    scanf("%d%d", &n1,&n2);
    for(int i=1;i<n2;i++)
    /*{
        if(n1%i==0 && n2%i==0)
            gcd=i;
    }*/

    printf("%d", GCD(n1,n2,1));
}

int GCD(int n1,int n2, int i)
{
    int gcd;
    if(i<=n2)
    {
        if(n1%i==0 && n2%i==0)
            GCD(n1,n2,i+1);
            gcd=i;
    }
    return gcd;

}
