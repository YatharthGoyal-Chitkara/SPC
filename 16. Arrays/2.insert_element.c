#include <stdio.h>

int main(){
    int b[10],n,newElement,position,i,j;

    scanf("%d" ,&n);
    for(i=0;i<n;i++){
        scanf("%d" ,&b[i]);
    }
    printf("\n=============\n");
    scanf("%d %d" ,&newElement,&position);

    printf("\n=============\n");
    for(int j=n;j>=position;j--){
        b[j]=b[j-1];
    }
    b[position] = newElement;
    printf("\n=============\n");

    for(i=0;i<=n;i++){
        printf("%d " ,b[i]);
    }
}