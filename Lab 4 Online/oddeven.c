#include <stdio.h>

int main()
{
    int n1,n2,opt;
    printf("Enter Number: ");
    scanf("%d%d", &n1,&n2);

    if(n1%2==0 && n2%2==0)
        opt=1;
    else if(n1%2==1 && n2%2==1)
        opt=2;
    else if(n1%2==0 && n2%2==1)
        opt=3;
    else if(n1%2==1 && n2%2==0)
        opt=4;
    else
        printf("Error");

    switch(opt)
    {
    case 1:
        printf("Both Even");
        break;
    case 2:
        printf("Both Odd");
        break;
    case 3:
        printf("x Even, y Odd");
        break;
    case 4:
        printf("x Odd, y Even");
        break;
    default:
        printf("Error");
        break;
    }
}
