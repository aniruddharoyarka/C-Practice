#include <stdio.h>

int main()
{
    char str[100];
    gets(str);

    int i=0,len;
    len=strlen(str);
    int isUnique;
    while(str[i]!='\0');
    {
        isUnique=1;
        for(int j=0;j<len;j++)
        {
            if(str[i]==str[j])
            {
                continue;
            }
            else
            {
                printf("%s",str[i]);
            }
        }
        i++;
    }
}
