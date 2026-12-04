#include <stdio.h>

int main(){
    int r,c;
    scanf("%d %d" ,&r,&c);
    int a[r][c], b[r][c], i, j, x, y, found ,repeat;
    

    printf("\n-----------------------------------------------\n");

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d" ,&a[i][j]);
        }
    }

    printf("\n-----------------------------------------------\n");

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d" ,&b[i][j]);
        }
    }

    printf("\n-----------------------------------------------\n");

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            found=0;
            repeat=0;

            for(x=0;x<r;x++){
                for(y=0;y<c;y++){
                    if(a[i][j]==b[x][y]){
                        found = 1;
                        //printf("%d " ,a[i][j]);
                    }
                }
            }
            for(x=0;x<i;x++){
                if(a[x][y]==a[i][j]){
                    repeat = 1;
                }
            }
            for(y=0;y<j;y++){
                if(a[i][y]==a[i][j]){
                    repeat = 1;
                }
            }
            if(found && !repeat){
                printf("%d " ,a[i][j]);
            }
        }
    }

    printf("\n-----------------------------------------------\n");
}