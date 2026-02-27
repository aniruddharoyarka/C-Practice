#include <stdio.h>

typedef struct student{
    char name[50];
    int roll;
    char number[5][11];
    float cgpa;
}student;

int main()
{
    student profile[3],temp;
    for(int i=0;i<3;i++)
    {
        printf("\nEnter Name: ");
        gets(profile[i].name);
        printf("Enter Roll: ");
        scanf("%d", &profile[i].roll);
        printf("Enter CGPA: ");
        scanf("%f", &profile[i].cgpa);

        int max;
        printf("How Many Numbers: ");
        scanf("%d", &max);

        for(int k=0;k<max;k++)
        {
            printf("Number %d:", k+1);
            gets(profile[i].number[k]);
            getchar();
        }

        getchar();
    }

    for(int i=0;i<2;i++)
    {
        for(int j=1;j<3;j++)
        {
            if(profile[j].cgpa>profile[i].cgpa)
                {
                    temp=profile[j];
                    profile[j]=profile[i];
                    profile[i]=temp;
                }
        }
    }

    for(int i=0;i<3;i++)
    {
        printf("\nStudent: %d\n", i+1);
        printf("Name: %s\n",profile[i].name);
        printf("Roll: %d\n",profile[i].roll);
        printf("CGPA: %.2f\n\n",profile[i].cgpa);
        printf("Number: %s\n",profile[i].number);
    }
}
