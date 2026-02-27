#include <stdio.h>

void reve(char arr[],int n)
{
    if(n<0)
        return 0;
    printf("%c", arr[n]);
    reve(arr,n-1);
}

int main()
{
    char arr[100];
    gets(arr);
    int n=strlen(arr);
    //printf("%d", strlen(arr));

    reve(arr,n-1);

}
