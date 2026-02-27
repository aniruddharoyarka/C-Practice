#include <stdio.h>

int main()
{
    int n=0,num;
    printf("5+7=");

    while(n!=3)
    {
        scanf("%d", &num);
        if(num == 12)
        {
            printf("Correct");
            break;
        }
        else
        {
            n++;
            if(n<3)
                printf("Try again\n");
            else
                printf("3 tries ended!");
        }
    }
}
