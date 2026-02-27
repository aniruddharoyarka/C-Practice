#include <stdio.h>

int main()
{
    char str[10];
    printf("Enter a string: ");
    gets(str);

    for(int i=0;str[i]!='\0';i++)
    {
        for(int j=0;j<10;j++)
        {
            if(i==j)
            {
                continue;
            }
            else if(str[i]==str[j])
            {
                printf("%c\n",str[j]);
            }
        }
        i++;
    }
}
