#include <stdio.h>
#include <string.h>

int main()
{
    char str[5][10];
    for(int i=0;i<5;i++)
    {
        scanf("%s",str[i]);
    }
    for(int i=0;i<5;i++)
    {
        int len=strlen((str[i]));
        printf("String Length for string %d: %d\n",i+1,len);
    }

}
