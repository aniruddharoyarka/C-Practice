#include <stdio.h>

int main()
{
    int height,star,totalGaps,singleGaps;

    scanf("%d", &height);

    for(star=1;star<=height;star++)
    {
        totalGaps=height-star;
        for(singleGaps=1;singleGaps<=totalGaps;singleGaps++)
        {
            printf(" ");
        }
        for(int lines=1;lines<=star*2-1;lines++)
        {
            printf("*");
        }
        printf("\n");
    }
}
