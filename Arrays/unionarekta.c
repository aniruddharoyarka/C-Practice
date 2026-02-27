#include <stdio.h>

#define MAX 100

int main()
{
    int unionArr[MAX * 2],arr1[MAX], arr2[MAX];
    int a1,a2,unionNumber=0;
    printf("Enter Size of Array 1: ");
    scanf("%d", &a1);
    for(int i=0;i<a1;i++)
    {
        scanf("%d", &arr1[i]);
        unionArr[unionNumber++] = arr1[i];
    }

    printf("Enter Size of Array 2: ");
    scanf("%d", &a2);
    for(int i=0;i<a2;i++)
    {
        int isFound =0;
        scanf("%d", &arr2[i]);
        for(int j=0;j<unionNumber;j++)
        {
            if(arr2[i]==unionArr[j])
            {
                isFound=1;
                break;
            }
        }
        if(isFound==0)
        {
            unionArr[unionNumber++] = arr2[i];
        }
    }

    for(int j=0;j<unionNumber;j++)
    {
        for(int k=0;k<unionNumber-j-1;k++)
        {
            if(unionArr[k]>unionArr[k+1])
            {
                int temp= unionArr[k];
                unionArr[k] = unionArr[k+1];
                unionArr[k+1] = temp;
            }
        }
    }

    for(int k=0;k<unionNumber;k++)
    {
        printf("%d ", unionArr[k]);
    }

}
