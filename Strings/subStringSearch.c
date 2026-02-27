#include <stdio.h>

int main()
{
    char str1[]="my name is arka";
    int i=0,j=0;

    while(str1[i]!='\0')
    {
        if(str1[i]==' ')
        {
            str1[i]='/';
        }
        i++;
    }
    printf("%s", str1);
}
