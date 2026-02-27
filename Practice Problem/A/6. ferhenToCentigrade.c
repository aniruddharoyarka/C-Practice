#include <stdio.h>

int main()
{
    float farhen, centi;
    printf("Enter Temperature in Fahrenheit: ");
    scanf("%f", &farhen);

    centi = 5*(farhen-32)/9;
    printf("Temperature in Celsius: %.2f", centi);
    return 0;
}
