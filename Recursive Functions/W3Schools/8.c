#include <stdio.h>

int max(int n, int arr[])
{
    if(n==1)
        return arr[0];
    int maxi=max(n-1,arr);

    if(arr[n-1]>maxi)
        return arr[n-1];
    else
        return maxi;
}

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("max is: %d", max(n,arr));
}
