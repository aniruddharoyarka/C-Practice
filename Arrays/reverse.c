#include <stdio.h>

int main()
{
    int arr[10];
    int i,j;
    int count,temp=0;

    for(i=0;i<10;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0; i<10 ; i++)
    {
        for(j=0; j<10-i; j++)
        {
            temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;

        }
    }
    for(i=0; i<10 ; i++)
    {
        for(j=10; j<0; j--)
        {
            if(arr[j]!=arr[j-1])
            {
                printf("%d ", arr[j-1]);
            }
            if(arr[j-1]==arr[j])
                break;

        }
    }


      return 0;
}
