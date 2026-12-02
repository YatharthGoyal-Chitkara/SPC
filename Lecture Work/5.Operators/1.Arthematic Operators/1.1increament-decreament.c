#include <stdio.h>

int main()
{

    int a = 103;
    int b = 104;

    printf("%d", a++);
    printf("%d", a);

    printf("%d", b--);
    printf("%d", b);

    printf("%d", ++a);
    return 0;
}