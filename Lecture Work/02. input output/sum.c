#include <stdio.h>
int main(){
    int firstno;
    int secondno;
    printf("enter first no :\n");
    scanf("%d" ,&firstno);
    printf("enter secondno :\n");
    scanf("%d" ,&secondno);
    int sum = firstno+secondno;
    printf("The summition of two number is \n%d" ,sum);
    return 0;
}