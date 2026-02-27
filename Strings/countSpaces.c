#include <stdio.h>

int main()
{
    char str1[100];
    int ws=0,tab=0,newl=0;
    gets(str1);
    int i=0;

    while(str1[i]!='\0')
    {
        if(str1[i]==' ')
        {
            ws++;
        }
        else if(str1[i]=='\t')
        {
            tab++;
        }
        else if(str1[i]=='\n')
        {
            newl++;
        }
        i++;
    }
    printf("%d\n%d\n%d\n",ws,newl,tab);
}
