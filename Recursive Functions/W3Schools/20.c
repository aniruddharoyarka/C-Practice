#include <stdio.h>
#include <string.h>
int i=0;

void cap(char arr[],int n)
{
    if(i>n)
        return;
    if(arr[i]>= 'A' && arr[i]<= 'Z')
    {
        printf("%c", arr[i]);
        return;
    }
    i++;
    cap(arr,n);
}

int main()
{
    char arr[100];
    gets(arr);
    int n=strlen(arr);
    cap(arr,n);
}
