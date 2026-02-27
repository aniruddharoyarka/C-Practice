#include <stdio.h>

int main()
{
    int s;
    scanf("%d", &s);

    switch(s)
    {
        case 12:
        case 1:
        case 2:
            printf("Winter");
            break;
        case 3:
        case 4:
        case 5:
            printf("Spring");
            break;
        case 6:
        case 7:
        case 8:
            printf("Summer");
            break;
        case 9:
        case 10:
        case 11:
            printf("Fall");
            break;
        default:
            printf("INVALID");
            break;
    }
    return 0;
}
