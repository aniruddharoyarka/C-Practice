#include <stdio.h>

int main()
{
    printf("Enter your character: ");
    int ch = getchar();
    if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
    {
        printf("%c is a vowel", ch);
    }
    else
    {
        printf("%c is a consonant", ch);
    }
    return 0;
}
