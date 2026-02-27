#include <stdio.h>
#include <ctype.h>

int main()
{
    printf("Enter a Letter: ");
    char ch = getchar();
    if (isupper(ch))
    {
        printf("%c is an Upper Case Letter", ch);
    }
    else if (islower(ch))
    {
        printf("%c is an Lower Case Letter", ch);
    }
    else
    {
        printf("Invalid Input");
    }
    return 0;
}
