#include <stdio.h>

typedef struct std{
    char name[100];
    int id;
    float cgpa;
}std;

int main()
{
    int n;
    std nom[10];
    for(int i=0;i<5;i++)
    {
        printf("Enter name: ");
        getchar();
        gets(nom[i].name);
        printf("Enter ID: ");
        scanf("%d", &nom[i].id);
        printf("Enter CGPA: ");
        scanf("%f", &nom[i].cgpa);
    }
    int count1=0,count2=0,count3=0;
    for(int i=0;i<5;i++)
    {
        if(nom[i].cgpa>3.5)
            count1++;
        else if(nom[i].cgpa>3.0)
            count2++;
        else
            count3++;
    }

    printf("\nCGPA 3.5-4: %d\nCGPA over 3-3.49: %d\nCGPA below 3: %d\n", count1,count2, count3);
}
