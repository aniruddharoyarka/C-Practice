#include <stdio.h>

int main()
{
    char str[100];
    gets(str);

    for(int i = 0;i<100;i++)
    {
        if(i==0 && str[i] >= 'a' && str[i] <= 'z')
        {
            str[i]-=32;
        }

        else if(str[i]==' '|| str[i]=='\0')
        {
            str[i+1]-=32;
            str[i-1]-=32;
        }
    }
    printf("%s", str);
}
