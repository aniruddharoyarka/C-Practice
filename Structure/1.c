#include <stdio.h>

typedef struct student{
    char name[100];
    char id[12];
    float cgpa;
}student;

int main()
{
    student emp1;
    gets(emp1.name);
    printf("%s", emp1.name);
}
