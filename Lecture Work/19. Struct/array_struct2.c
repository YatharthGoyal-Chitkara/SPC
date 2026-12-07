#include <stdio.h>
#include <string.h>

struct employerInfo {
    int id;
    char name[20];
    char designation[30];
};

struct employeeInfo {
    int id;
    char name[20];
    float basicSalary;
};

int main() {
    int n1, n2, i;

    scanf("%d", &n1);
    struct employerInfo emp[n1];
    for (i = 0; i < n1; i++) {
        scanf("%d %s %s", &emp[i].id, emp[i].name, emp[i].designation);
    }

    scanf("%d", &n2);
    struct employeeInfo e1[n2];
    for (i = 0; i < n2; i++) {
        scanf("%d %s %f %f", &e1[i].id, e1[i].name, &e1[i].basicSalary);
    }

    printf("\n-------------------------------------------------------------------------\n");
    for (i = 0; i < n1; i++) {
        printf("%d %s %s\n", emp[i].id, emp[i].name, emp[i].designation);
    }

    printf("\n-------------------------------------------------------------------------\n");
    for (i = 0; i < n2; i++) {
        printf("%d %s %.2f %.2f\n", e1[i].id, e1[i].name, e1[i].basicSalary);
    }

    return 0;
}