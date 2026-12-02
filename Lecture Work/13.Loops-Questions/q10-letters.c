#include <stdio.h>


//C Shaped

/* int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            if(i==1||j==1||i==5){
                printf("* ");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
} */

//e-shaped

/* int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            if(i==1||j==1||i==5||i==3){
                printf("* ");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}*/

//U-shaped

/*int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            if(j==1||j==5||i==5){
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}*/

//D-shaped

// int main(){
//     for(int i=1;i<=5;i++){
//         for(int j=1;j<=5;j++){
//             if(i==1||i==5){
//                 if(j<=3){
//                     printf("* ");
//                 }
//             }
//             else if(j==1||j==5){
//                 printf("* ");
//             }
//             else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
// }

//D-shaped Ayush

// for (int i = 1; i <= 5; i++)
//     {
//         for (int j = 1; j <= 5; j++)
//         {
//             if (j == 1 || i == 1 || i == 5 || j == 5)
//             {
//                 if ((i == 1 && (j == 4 || j == 5)) || (i == 5 && (j == 4 || j == 5)))
//                 {
//                     printf(" ");
//                 }
//                 else
//                 {
//                     printf("* ");
//                 }
//             }
//             else
//             {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }

//D-shaped sir

// #include <stdio.h>

// int main() {
    
//     int n=5;

//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= n; j++) {
//             if (i == 1||j==2||i==5||j==5) {
//                 printf("* ");
//             } else {
//                 printf("  ");
//             }   
//         }
//         printf("\n");
//     }

//     return 0;
// }


    //x-shape




// int main() {

//     for (int i = 1; i <= 5; i++) {
//         for (int j = 1; j <= 5; j++) {
//             if (i == j || i + j == 5 + 1) {
//                 printf("* ");
//             } else {
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }



//Y-shaped

// int main() {
//     for (int i = 1; i <= 5; i++) {
//         for (int j = 1; j <= 5; j++) {
//             if ((i == j && i <= 3) ||
//                 (i + j == 6 && i <= 3) ||
//                 (j == 3 && i >= 3)) {
//                 printf("* ");
//             } else {
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }


// z-shaped 

// int main() {
//     for (int i = 1; i <= 5; i++) {
//         for (int j = 1; j <= 5; j++) {
//             if (i==1 || i==5 || i+j==5+1) {
//                 printf("* ");
//             } else {
//                 printf("  ");
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }


// R-shaped


int main() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            if (j == 1 ||
                (i == 1 && j <= 4) ||
                (i == 3 && j <= 4) ||
                (j == 4 && i == 2) ||
                (i == j && i >= 4)) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}