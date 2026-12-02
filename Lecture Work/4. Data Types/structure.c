#include <stdio.h>
struct student
{
    int studentrollno;
    char studentname[100];
};
struct employee
{
    char empname[100];
    int id;
    int salary;
};
int main()
{
    struct student s1;
    printf("Enter Student name:-");
    fgets(s1.studentname, sizeof(s1.studentname), stdin);
        printf("Enter roll no.");
    scanf("%d", &s1.studentrollno);
     
    printf("The name of the Student is %s and his Roll no. is %d", s1.studentname, s1.studentrollno);

    while(getchar()!='\n');

    struct employee e1;
    printf("Enter Employee name:-");
    fgets(e1.empname, sizeof(e1.empname), stdin);
    
    printf("Enter ID no.");
    scanf("%d", &e1.id);
    printf("Enter salary no.");
    scanf("%d", &e1.salary);
    printf("The name of the employee is %s, his ID no. is %d and his Salary is %d", e1.empname, e1.id, e1.salary);

    return 0;
}