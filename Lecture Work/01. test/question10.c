#include <stdio.h>

int main(){
    char studentname[20];
    float rollno, age;
    char course[20];

    printf("Student Name: ");
    scanf("%[^\n]" ,&studentname);
    
    printf("Roll No: ");
    scanf("%f" ,&rollno);

    printf("Age: ");
    scanf("%f" ,&age);

    printf("Course: ");
    scanf(" %[^\n]" ,&course);

    printf("\nRegistration Summary");
    printf("\nStudent Name:%s\nRollno:%.0f\nAge:%.0f\nCourse:%s" ,studentname,rollno,age,course);

    return 0;
}