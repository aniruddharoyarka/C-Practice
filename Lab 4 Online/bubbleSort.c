#include <stdio.h>

int main()
{
    int ar[]={6,2,5,1,9,3,8,4,0,7};
    int len=10,temp;

    for(int i=0;i<len;i++)
    {
        for(int j=0;j<len-1;j++)
        {
            if(ar[j+1]>ar[j])
            {
                temp=ar[j];
                ar[j]=ar[j+1];
                ar[j+1]=temp;
            }
        }
    }

    for(int k=0;k<len;k++)
    {
        printf("%d ", ar[k]);
    }
}
