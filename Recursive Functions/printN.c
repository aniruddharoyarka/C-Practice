#include <stdio.h>

void number(int n)
{
    if(n==0)
        return 0;
    number(n-1);
    printf("%d ", n);
}

int main() {
    // Write C code here
    int n;
    scanf("%d", &n);
    number(n);
}
