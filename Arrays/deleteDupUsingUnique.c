#include <stdio.h>

int main()
{
    int n;
    printf("Enter Number of Elements: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i=0;i<n;i++)
    {
        int isUnique=1;
        for(int j=0;j<n;j++)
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
