#include <stdio.h>

void prar(int i,int n,int arr[n])
{
    if(i>=n)
    {
        return;
    }
    printf("%d ", arr[i]);
    prar(i+1,n,arr);
}

int main()
{
    int n;
    printf("Enter number of elements in the array: ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        printf("Element %d: ", i);
        scanf("%d", &arr[i]);
    }
    prar(0,n,arr);
}
