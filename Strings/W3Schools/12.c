#include <stdio.h>
#include <string.h>

int main()
{
    char chaa[25][50], temp[50];
    int n;
    scanf("%d", &n);
    for(int i=0;i<=n;i++)
    {
        gets(chaa[i]);
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i;j++)
        {
            if(strcmp(chaa[j],chaa[j+1])>0)
            {
                strcpy(temp,chaa[j]);
                strcpy(chaa[j],chaa[j+1]);
                strcpy(chaa[j+1],temp);
            }
        }
    }
    for(int i=0;i<=n;i++)
    {
        printf("%s\n", chaa[i]);
    }

}
