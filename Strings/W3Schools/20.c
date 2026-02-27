#include <stdio.h>
#include <string.h>

int main()
{
    char str[100],currentLarge[20],largeWord[20];
    int currentLen=0, max = 999;
    int j=0;
    gets(str);
    for(int i=0;i<=strlen(str);i++)
    {
        if(str[i]==' ' || str[i]=='\0')
        {
            currentLarge[j] = '\0';
            if(currentLen<max)
            {
                max = currentLen;
                strcpy(largeWord,currentLarge);
            }
            j=0;
            currentLen=0;
        }
        else
        {
            currentLarge[j++] = str[i];
            currentLen++;

        }
    }
    printf("%s", largeWord);
}
