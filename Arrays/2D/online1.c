#include <stdio.h>

int main()
{
    int arr1[5];
    int arr2[5];
    printf("Array 1: ");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&arr1[i]);
    }
    printf("Array 2: ");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&arr2[i]);
    }

    int arr3[11];
    for(int j=0;j<5;j++)
    {
        arr3[j] = arr1[j];
        arr3[j+5] = arr2[j];
    }

    for(int k=0;k<9;k++)
    {
        for(int l=0;l<9-1;l++)
        {
            if(arr3[l]>arr3[l+1])
            {
                int temp = arr3[l];
                arr3[l] = arr3[l+1];
                arr3[l+1] = temp;
            }
        }
    }

    for(int i=0;i<10;i++)
    {
        printf("%d ",arr3[i]);
    }
}
