#include <stdio.h>

int main()
{
    int a = 50;
    int b = 50;

    int c = a + b;
    int d = a - b;
    int e = a * b;
    int f = a / b;
    int g = a % b;

    printf("addition of a and b is %d", c);
    printf("\nsubtraction of a and b is %d", d);
    printf("\nmultiplication of a and b is %d", e);
    printf("\ndivision of a and b is %d", f);
    printf("\nremainder of a and b is %d", g);
    return 0;
}
