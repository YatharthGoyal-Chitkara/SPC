#include <stdio.h>

int power(int b, int e){
    if(e==0){
        return 1;
    }
    return b * power(b,e-1);
}

int main(){
    int a,b;
    scanf("%d %d" ,&b,&a);
    printf("%d" ,power(b,a));
}