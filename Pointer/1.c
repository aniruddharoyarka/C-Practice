#include <stdio.h>

int main()
{
    int num[]={23,20,24,21,18,26};
    int len = sizeof(num)/sizeof(num[0]);
    int *ptr = num;
    int max,min;
    max=min=num[0];

    for(int i=1;i<len;i++)
    {
        if(*ptr>max)
            max = *ptr;
        else if(*ptr<min)
            min = *ptr;

        ptr++;
    }
    printf("max: %d min: %d len: %d", max,min,len);
}
