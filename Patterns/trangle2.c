#include <stdio.h>

int main()
{
    int height,totalGaps,singleGaps,stars;
    scanf("%d", &height);

    for(stars=1;stars<=height;stars++)
    {
        totalGaps=height-stars;
        for(singleGaps=1;singleGaps<=totalGaps;singleGaps++)
        {
            printf(" ");
        }
        for(int lines=1;lines<=stars;lines++)
        {
            printf("*");
        }
        printf("\n");

    }
}

