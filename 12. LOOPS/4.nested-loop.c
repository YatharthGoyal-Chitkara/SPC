#include <stdio.h>

int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
           if(j==3){
           // break;
            continue;
        }
            printf("%d" ,i);
        }
        printf("\n");
    }
}


// i bta rha hai kitne baar print hoga
// j print karwa rha hai
// continue jo number likha hai uske skip kardega