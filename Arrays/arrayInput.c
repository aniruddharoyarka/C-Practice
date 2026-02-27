#include <stdio.h>

int main()
{
    int len;
    printf("Enter your array size: ");
    scanf("%d", &len);

    int arr[len];

    for(int i=0;i<len;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(int j=0;j<len;j++)
    {
        printf("%d ", arr[j]);
    }
}
