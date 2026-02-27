#include <stdio.h>
#include <string.h>

int main()
{
    int ascii;
    int arr[255] = {0};
    char str[100];

    gets(str);
    for(int i=0;str[i] != '\0';i++)
    {
        ascii = (int)str[i];
        arr[ascii]+=1;
    }

    int max=0;
    for(int i=1;i<255;i++)
    {
        if(i!=32)
        {
            if(arr[i]>arr[max])
                max = i;
        }
    }

    printf("%c: %d", max, arr[max]);
}
