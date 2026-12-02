#include <stdio.h>

int main()
{

    char x = 'a';
    int a = 10;
    printf("%d \n", a);
    // a=a+2;
    a += 2;
    printf("%d \n", a);

    double b = 2;
    printf("%d\n", sizeof(a));
    printf("%d\n", sizeof(b));
    printf("%d\n", sizeof(x));
}