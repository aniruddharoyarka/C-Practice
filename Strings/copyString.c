#include <stdio.h>

int main()
{
    char str1[5] = "AUST";
    char str2[5] = "CSE";
    printf("%s\n", str1);
    printf("%s\n", str2);
    strcpy(str1,str2);
    printf("%s\n", str1);
    printf("%s\n", str2);
}
