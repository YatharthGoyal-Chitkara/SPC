#include <stdio.h>

int main()
{

    int a = 10;
    int b = 20;

    printf("%d", a < b & b < a);
    printf("\n%d", a < b || b < a);
    printf("\n%d", !a < b);

    return 0;
}

/* 1.and - both condition should be satisfy       (&&)
   2.or - any 1 condition satisfy                 (||)
   3.not - opposite, galat ko sahi, sahi ko galat (!)
   true print - 1
   false print - 0
   */