#include <stdio.h>

int add(int a,int b)
{
    return a+b;
}
int diff(int a,int b)
{
    return a-b;
}
int product(int a,int b)
{
    return a*b;
}

int main()
{
    int a,b,value;
    scanf("%d%d", &a,&b);
    printf("Addition: %d\n", add(a,b));
    printf("Subtracton: %d\n", diff(a,b));
    printf("Multiply: %d\n", product(a,b));
}
