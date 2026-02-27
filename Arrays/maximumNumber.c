#include <stdio.h>

int main()
{
    int arr[3]={5,1,9};
    int max=arr[0];

    for(int i=1;i<3;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    printf("%d", max);
}
