#include <stdio.h>

int digitcount(int a){
    if(a>0 && a<10){
        return 1;
    }
    return 1 + digitcount(a/10);
}

int main(){
    int a;
    scanf("%d" ,&a);
    printf("%d" ,digitcount(a));
}