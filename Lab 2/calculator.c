#include <stdio.h>

int main()
{
    int num1, num2;
    float result;
    char oprator;
    printf("Num: ");
    scanf("%d", &num1);
    printf("Operator: ");
    scanf(" %c", &oprator);
    printf("Num: ");
    scanf("%d", &num2);

    switch (oprator)
    {
    case '+':
        printf("%d + %d = %d",num1,num2,num1+num2);
        break;
    case '-':
        printf("%d - %d = %d",num1,num2,num1-num2);
        break;
    case '*':
        printf("%d x %d = %d",num1,num2,num1*num2);
        break;
    case '/':
        if(num2==0)
        {
            printf("Cannot Be divided with Zero");
            break;
        }
        else
        {
            printf("%d / %d = %0.2f",num1,num2,(float)num1/num2);
        break;
        }
    default:
        printf("INVALID OPERATOR");
        break;
    }
    return 0;
}
