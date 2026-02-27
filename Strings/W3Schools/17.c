#include <stdio.h>

int main()
{
    char s1[100];
    gets(s1);

    int j=0;
    for(int i=0;s1[i]!='\0';i++)
    {
        if(((s1[i]>=65 && s1[i]<=90) || (s1[i]>=97 && s1[i]<=122)))
        {
            s1[j++] = s1[i];
        }
    }
    s1[j] = '\0';

    printf("%s", s1);
}
