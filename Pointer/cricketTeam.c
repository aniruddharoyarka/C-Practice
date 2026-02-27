#include <stdio.h>
#include <string.h>

typedef struct cricketTeam{
    char name[40];
    char teamName[40];
    float avg;
}cricketTeam;

int main()
{
    int teamCount=0;
    cricketTeam team[3];
    for(int i=0;i<3;i++)
    {
        printf("Enter Name: ");
        gets(team[i].name);
        printf("Enter Team Name: ");
        gets(team[i].teamName);
        for(int j=0;j<teamCount;j++)
        {
            if(i==j)
            {
                continue;
            }
            else if(strcmp(team[i].teamName,team[j].teamName)!=0)
            {
                teamCount++;
            }
        }
        printf("Enter Batting Average: ");
        scanf("%f", &team[i].avg);

        getchar();
    }
}
