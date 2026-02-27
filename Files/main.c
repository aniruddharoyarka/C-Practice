#include <stdio.h>

int main()
{
    typedef struct student {
        char name[10];
        float gpa;
    }student;

    student s1;

    FILE *fptr;

    fptr = fopen("readme.txt", "w");

    scanf("%s", &s1.name);
    fprintf(fptr, "%s\n", s1.name);
    scanf("%f", &s1.gpa);
    fprintf(fptr, "%.2f\n", s1.gpa);
}
