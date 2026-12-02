#include <stdio.h>

int main(){
    char EmployeeName[20]; 
    float BasicSalary, HRA, DA;

    printf("Enter EmployeeName: ");
    scanf("%[^\n]" ,&EmployeeName);

    printf("Enter your BasicSalary: ");
    scanf("%f" ,&BasicSalary);

    printf("Enter your HRA: ");
    scanf("%f" ,&HRA);

    printf("Enter your DA: ");
    scanf("%f" ,&DA);

    int Gross = BasicSalary+HRA+DA;

    printf("\nEmployee Name: %s", EmployeeName);
    printf("\nGross Salary: %.2f", Gross);

    return 0;
}