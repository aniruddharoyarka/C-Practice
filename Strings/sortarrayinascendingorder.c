#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    gets(str);

    int len=strlen(str);
    printf("%d\n",len);

    for(int i=0;i<len-1;i++)
    {
        for(int j=0;j<len-i-1;j++)
        {
            char temp;
            if(str[j]>str[j+1])
            {
                temp = str[j];
                str[j] = str[j+1];
                str[j+1] = temp;
            }
        }
    }
    printf("%s", str);
}
