#include <stdio.h>

int main()
{
    int n, count=0;;
    printf("Enter the number of data Points: ");
    scanf("%d", &n);
    int arr[n], result[50];
    printf("Enter the data Points: ");

    for(int i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i=0;i<n;i++)
    {
        int num=arr[0];
        int isPrime=1;
        for(int j=2;j<arr[i];j++)
        {
            if(arr[j]<2)
            {
                continue;
            }
            isPrime=1;
            if(arr[i]%j==0)
            {
                isPrime=0;
                break;
            }
        }
        if(isPrime)
            {
                result[count] = arr[i];
                count++;
            }
    }

    printf("Filtered Prime Data Points: ");
    for(int i=0;i<count;i++)
    {
        printf("%d ", result[i]);
    }
}
