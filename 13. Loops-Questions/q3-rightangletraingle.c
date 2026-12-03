#include <stdio.h>

int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=i;j++){      //i ki value 1 ayegi isliye j loop khatam kardega
            printf("%d" ,j);
        }
        printf("\n");
    }
}