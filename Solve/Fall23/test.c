#include <stdio.h>

#define MAX 100

int main()
{
    int n1,n2,unionsize=0,isDup;
    int arr1[MAX],arr2[MAX],uniArr[MAX*2];


    printf("Array 1 Element No.: ");
    scanf("%d",&n1);
    printf("Elements: ");
    for(int i=0;i<n1;i++)
    {
        scanf("%d",&arr1[i]);
        uniArr[unionsize++]=arr1[i];
    }

    printf("Array 2 Element No.: ");
    scanf("%d",&n2);
    printf("Elements: ");
    for(int i=0;i<n2;i++)
    {
        scanf("%d",&arr2[i]);

        for(int j=0;j<unionsize;j++)
        {
            isDup=0;
            if(arr2[i]==uniArr[j])
            {
                isDup=1;
                break;
            }
        }
        if(!isDup)
        {
            uniArr[unionsize++]=arr2[i];
        }
    }

    for(int i=0;i<unionsize;i++)
    {
        printf("%d ",uniArr[i]);
    }

}
