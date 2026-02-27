#include <stdio.h>

int i;
int prime(int n);

int main()
{
    int n,flag;
    scanf("%d", &n);
    i=n/2;
    flag = prime(n);

    if(flag)
        printf("yes");
    else
    {
        printf("No");
    }

}

int prime(int n)
{
    if(i==1)
    {
        return 1;
    }
    else if(n%i==0)
    {
        return 0;
    }
    else
    {
        i=i-1;
        prime(n);
    }
}

