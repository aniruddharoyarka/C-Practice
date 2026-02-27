#include <stdio.h>

int main()
{
    char arr1[100], arr2[100];
    gets(arr1);
    gets(arr2);
    int i=0,flag=1;
    while(arr1[i]!='\0' || arr2[i]!='\0')
    {
        if(arr1[i] != arr2[i])
        {
            flag=0;
            break;
        }
        i++;

    }

    if(flag)
        printf("Strings are equal.");
    else
        printf("Strings are not equal.");
}
