#include <stdio.h>

// int main(){
//     int oneD[5]={23,34,15,36,28};
//     int twoD[2][3]={
//                     {21,31,41},
//                     {12,13,14},
//                     };           

// //printf("%d\n" ,twoD[0][1]);
// //printf("%d\n" ,twoD[1][2]);

// for(int i=0;i<2;i++){
//     for(int j=0;j<3;j++){
//         printf("[%d,%d] %d " ,i,j,twoD[i][j]);
//     }
//     printf("\n");
// }
// }

#include <stdio.h>

int main() {
    int r, c;
    scanf("%d %d", &r, &c);

    int a[r][c], b[r][c], sum[r][c];

    
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }


    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &b[i][j]);
        }
    }


    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("----------------------------------------------\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    printf("-----------------------------------------------\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }

    printf("------------------------------------------------\n");
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}