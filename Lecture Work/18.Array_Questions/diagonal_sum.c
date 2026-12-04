#include <stdio.h>

int main(){
    int first[10][10],i,j,n,primary=0,secondary=0;

    scanf("%d" ,&n);

    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d" ,&first[i][j]);
        }
    }
    for(i=0;i<n;i++){
        primary = primary + first[i][i];
        secondary = secondary+first[i][n-1-i];
    }
    printf("Primary Diagonal Sum = %d\n" ,primary);
    printf("Seconday Diagonal Sum = %d\n" ,secondary);

    int total = primary+secondary;
    if(n%2 != 0){
        total = total - first[n/2][n/2];
    }
    printf("Total Diagonal Sum = %d" ,total);
}