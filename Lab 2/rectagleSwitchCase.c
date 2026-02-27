#include <stdio.h>

int main()
{
    int length,height,option;
    printf("Enter Length:");
    scanf("%d", &length);
    printf("Enter Height: ");
    scanf("%d", &height);

    printf("Enter 1 for Area, 2 for Perimeter: ");
    scanf("%d", &option);

    switch (option)
    {
    case 1:
        printf("Area of the Rectangle is %d sq units", length*height);
        break;
    case 2:
        printf("Perimeter of the Rectangle is %d meters", 2*(length+height));
        break;
    default:
        printf("Invalid Option Selected");
        break;
    }
    return 0;
}
