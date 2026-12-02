#include <stdio.h>
int main()
{
    char Name[20];
    int Age;
    float Percentage;

    printf("Enter your name: ");
    scanf("%[^\n]", &Name);

    printf("Enter your age: ");
    scanf("%d", &Age);

    printf("Enter your Percentage: ");
    scanf("%f", &Percentage);

    printf("Name: %s\nAge:%d\nPercentage: %f%%", Name, Age, Percentage);

    return 0;
}