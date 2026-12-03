#include <stdio.h>

int printdecending(int n){
    if(n==0){
        return 0;
    }
    printf("%d" ,n);
    printdecending(n-1);
}

int main(){
    int a;
    scanf("%d" ,&a);
    printdecending(a);
}