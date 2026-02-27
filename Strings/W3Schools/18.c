#include <stdio.h>

int main()
{
    char str1[50];
    char str2[50];
    gets(str1);
    gets(str2);

    int i=0,j=0;
    while(str1[i]!='\0')
    {
        i++;
    }
    while(str2[j]!='\0')
    {
        str1[i++]=str2[j++];
    }
    str1[i]='\0';

    printf("%s", str1);
}
