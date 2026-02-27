#include <stdio.h>

int main()
{
    int num;
    printf("Enter a number to check if its within the range: ");
    scanf("%d", &num);

    if (num>=10 && num<=20)
    {
        printf("%d is within the range", num);
    }
    else if (num<10)
    {
        printf("%d is below the range", num);
    }
    else if (num>20)
    {
        printf("%d is above the range", num);
    }
    else
    {
        printf("Error");
    }

    return 0;
}
