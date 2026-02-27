#include <stdio.h>

int main()
{
    int n,m;
    printf("Array 1 Element No.: ");
    scanf("%d",&n);
    int arr1[n];
    printf("Elements: ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr1[n]);
    }
    printf("Array 2 Element No.: ");
    scanf("%d",&m);
    int arr2[m];
    printf("Elements: ");
    for(int i=0;i<m;i++)
    {
        scanf("%d",&arr2[m]);
    }

    int combarr[3];
    for(int i=0;i<n;i++)
    {
        combarr[i] = arr1[i];
    }

    for(int i=0;i<n;i++)
    {
        printf("%d ",combarr[i]);
    }
}
