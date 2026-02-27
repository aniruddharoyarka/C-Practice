#include <stdio.h>

int main()
{
    int arrSize, cons;
    scanf("%d%d", &arrSize, &cons);
    int arr[arrSize];


    for(int i=0; i<arrSize;i++)
    {
        scanf("%d", &arr[arrSize]);
    }

    int max=0;
    for(int i=0;i<arrSize;i++)
    {
        if(arr[i]+arr[i+1]+arr[i+2]>max)
        {
            max=arr[i]+arr[i+1]+arr[i+2];
        }
    }
    printf("%d", max);
}
