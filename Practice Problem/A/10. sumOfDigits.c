#include <stdio.h>

int main()
{
    int num,sum=0;
    scanf("%d", &num);

    sum += num%10;
    num/=10;
    sum += num%10;
    num/=10;
    sum += num%10;
    num/=10;
    sum = num%10;
    num/=10;
    sum += num%10;
    num/=10;
    printf("%d", sum);
    return 0;
}
