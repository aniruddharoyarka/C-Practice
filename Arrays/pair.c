#include <stdio.h>

int main()
{
    int n=5,diff;
    //scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Difference: ");
    scanf("%d", &diff);

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j)
            {
                continue;
            }
            else if(arr[i]-arr[j]==diff || arr[j]-arr[i]==diff)
            {
                printf("The pair are(%d, %d)",arr[i],arr[j]);
                return 0;
            }
        }
    }
}
