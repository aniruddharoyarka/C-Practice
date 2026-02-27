#include <stdio.h>

int main()
{
    int num=65;
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<4;j++)
        {
            printf("%c ", num++);
        }
        printf("\n");
    }

}
