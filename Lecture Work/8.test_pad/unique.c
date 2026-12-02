#include <stdio.h>

int main() {
    int a, b, c, d, e;
    int unique;

    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    unique = a ^ b ^ c ^ d ^ e;

    printf("%d", unique);

    return 0;
}