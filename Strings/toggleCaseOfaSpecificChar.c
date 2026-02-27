#include <stdio.h>

int main()
{
    char str1[10];
    char ch;
    gets(str1);
    ch = getchar();
    int i=0;

    while(str1[i]!='\0')
    {
        if(str1[i]==ch || str1[i]==ch+32 || str1[i]==ch-32)
        {
            if(str1[i]>='A' && str1[i]<='Z')
            {
                str1[i]=(str1[i]+32);
            }
            else if(str1[i]>='a' && str1[i]<='z')
            {
                str1[i]=(str1[i]-32);
            }
        }
        i++;
    }
    printf("%s", str1);
}
