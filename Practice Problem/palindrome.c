#include <stdio.h>
#include <math.h>

int countDigit(int i)
{
    int sum = 0;
    while(i!=0)
    {
        i=i/10;
        sum++;
    }
    return sum;
}

int main()
{
    int i=121;
    int digits = countDigit(i);
    printf("%d\n",digits);

    printf("%d\n", i%10);
    int firstD = i/pow(10,digits-1);
    printf("%d\n",firstD);

    if(i%10 == firstD)
    {
        printf("True");
    }
    else
    {
        printf("False");
    }
}


