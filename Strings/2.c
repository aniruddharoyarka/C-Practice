#include <stdio.h>
//code to find the number of whitespace in a sentence

int main()
{
    char str[10];
    gets(str);
    printf("original count: %d\n",strlen(str));

    int whitespace=0,i=0;
    while(str[i]!='\0')
    {
        if (str[i]==' ')
        {
            whitespace++;
        }
        i++;
    }
    printf("count without space: %d",strlen(str)-whitespace);
}
