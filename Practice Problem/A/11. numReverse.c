#include <stdio.h>

int main()
{
    int num1, num2=0;
    scanf("%d", &num1);

    num2 = num1%10;
    num1/=10;
    printf("%d", num2);
    num2 = num1%10;
    num1/=10;
    printf("%d", num2);
    num2 = num1%10;
    num1/=10;
    printf("%d", num2);

}
