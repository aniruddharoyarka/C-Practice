#include <stdio.h>

int main()
{
    char str[100];
    gets(str);
    int count=0, isUnique=1;

    for(int i=0;str[i]!='\0';i++)
    {
        for(int j=0;str[j]!='\0';j++)
        {
            if(i==j)
            {
                continue;
            }
            else if(str[i]==str[j])
            {
                isUnique=0;
                break;
            }
        }
        if(isUnique==0)
        {
            count++;
        }
        isUnique=1;
    }
    printf("%d\n", count);
    if(count%2==0)
        printf("CHAT WITH HER!");
    else
        printf("IGNORE HIM!");
}
