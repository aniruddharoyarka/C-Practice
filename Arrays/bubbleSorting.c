#include <stdio.h>

int add(int a, int b);

int main()
{
    int arr[5]={1,5,3,2,4};
    //{1,3,2,5,4}
    int temp;

    for(int i=0;i<5;i++)
    {
        for (int j=0;j<4-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }

    for(int k = 0;k<5;k++)
    {
        printf("%d ",arr[k]);
    }

    int a=5;
    int b=3;
    printf(add(a,b));
}

int add(int a, int b)
{
    return a+b;
}
