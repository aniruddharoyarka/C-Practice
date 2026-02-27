#include <stdio.h>

int main()
{
    int arr[] = {1,2,3,4};
    printf("%d",sizeof(arr)/sizeof(arr[0]));
}

