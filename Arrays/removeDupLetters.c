#include <stdio.h>

int main()
{
    char str[100],result[100];
    int j=0;
    gets(str);

    int n=strlen(str);

    for(int i=0;str[i]!='\0';i++)
    {
        int isFound=0;
        for(int k=0;k<j;k++)
        {
            if(str[i]==result[k])
            {
                isFound=1;
                break;
            }
        }
        if(isFound==0)
            result[j++] = str[i];
    }
    result[j] ='\0';
    printf("%s", result);
}
