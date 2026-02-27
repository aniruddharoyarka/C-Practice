#include <stdio.h>

int main()
{
    int arr[5]={4,1,5,2,3};
    int temp;

    for(int i=0;i<5;i++)
    {
        for(int j=0;j<4-i;j++)
        {
            if(arr[j+1]>arr[j])
            {
                temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }
    for(int j=0;j<5;j++)
    {
        printf("%d ",arr[j]);
    }
    printf("%\n");
    printf("Second Largest: %d", arr[1]);
}
