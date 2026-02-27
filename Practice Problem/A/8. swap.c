#include <stdio.h>

int main()
{
    int a,b,temp;
    printf("Enter a and b: ");
    scanf("%d%d", &a, &b);

    printf("A = %d\n",a);
    printf("B = %d\n",b);

    temp = a;
    a = b;
    b = temp;

    printf("After Swapping\n");
    printf("A = %d\n",a);
    printf("B = %d\n",b);
    return 0;
}
