#include<stdio.h>

int main()
{
    int arr[]={4,6,1,3,2,5};
    int len=6;
    int temp;
    for(int i=0;i<len;i++)
    {
        for(int j=0;j<len-1;j++)
        {
            if(arr[j+1]<arr[j]) //use < for ascending and > for decending
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(int k=0;k<len;k++)
    {
        printf("%d ",arr[k]);
    }

}
