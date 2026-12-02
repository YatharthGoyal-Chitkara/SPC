#include <stdio.h>

// int sumnumber(int n){
    
//     if(n==0){
//         return 0;
//     }
//     return n+sumnumber(n-1);
// }

// int main(){
//     int a;
//     scanf("%d" ,&a);
//     printf("%d" ,sumnumber(a));
// }

int multiply(int n){
    
    if(n==1){
        return 1;
    }
    return n*multiply(n-1);
}

int main(){
    int a;
    scanf("%d" ,&a);
    printf("%d" ,multiply(a));
}