#include <stdio.h>

int main()
{
    int arr[7]={1,2,2,4,6,7,7};

    for(int i=0;i<7;i++)
    {
        int isUnique=1;
        for(int j=0;j<7;j++)
        {
            if(i==j)
            {
                continue;
            }
            else if(arr[i]==arr[j])
            {
                isUnique=0;
            }
        }
        if(isUnique)
        {
            printf("%d ", arr[i]);
        }
    }
}

