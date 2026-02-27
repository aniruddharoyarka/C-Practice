#include <stdio.h>

int main()
{
    int salary, totsalary;
    printf("Enter Rahim's Base Salary: ");
    scanf("%d", &salary);
    totsalary = salary+salary*.3+salary*0.05+1000;
    printf("Rahim's Gross Salary is: %d", totsalary);
}
