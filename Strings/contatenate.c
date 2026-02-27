#include <stdio.h>

int main()
{
    char str1[5] = "AUST";
    char str2[5] = "CSE";
    strcat(str1," ");
    strcat(str1,str2);
    printf("%s",str1);

}
