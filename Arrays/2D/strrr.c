#include <stdio.h>
#include <string.h>

void revstr(char str[])
{
    int end=strlen(str)-1;
    int start=0;
    while(start < end)
    {
        int temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

int main()
{
    char strr[100];
    gets(strr);
    revstr(strr);
    printf("%s",strr);
}
