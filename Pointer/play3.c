#include <stdio.h>

int main()
{
    char str1[] = "World";
    char str2[] = "World";
    int flag;

    for(int i=0;str1[i]!='\0',str2[i]!='\0';i++)
    {
        flag=0;
        if(str1[i]==str2[i])
            continue;
        else if(str1[i]>str2[i])
        {
            flag=1;
            break;
        }
        else if(str1[i]<str2[i])
        {
            flag=-1;
            break;
        }
        else
            printf("Unknown");
            break;
    }
    if(flag==0)
        printf("%d",flag);
    else if(flag==1)
        printf("%d",flag);
    else if(flag==-1)
        printf("%d",flag);
}
