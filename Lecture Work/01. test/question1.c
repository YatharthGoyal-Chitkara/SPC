#include <stdio.h>
int main()
{
    int English, Mathematics, ComputerScience;
    printf("Enter Marks Of English: ");
    scanf("%d", &English);
    printf("Enter Marks of Mathematics: ");
    scanf("%d", &Mathematics);
    printf("Enter Marks of ComputerScience: ");
    scanf("%d", &ComputerScience);

    int sum = English + Mathematics + ComputerScience;
    printf("Total Marks is: %d \n", sum);

    int average = sum / 3;
    printf("Average marks is: %d", average);
    return 0;
}