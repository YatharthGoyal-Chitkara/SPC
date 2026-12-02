
#include <stdio.h>

// int main() {

//     //TRAINGULAR

//     for (int i = 1; i <= 5; i++) {

//         for (int j = 1; j <= 5 - i; j++) {
//             printf(" ");
//         }

//         for (int k = 1; k <= i; k++) {
//             printf("* ");
//         }

//         printf("\n");                              //int this the output will be traingular
//     }



    //PROPER PYRAMID

    //     for (int i = 1; i <= 5; i++) {

    //     for (int j = 1; j <= 5 - i; j++) {
    //         printf(" ");
    //     }

    //     for (int k = 1; k <=2*i-1; k++) {
    //         printf("*");
    //     }

    //     printf("\n");
    // }                                            //in this the output would be pyramidal

    //return 0;
//}


//Pyramid but its 1 121 12321

#include <stdio.h>

int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5-i;j++){
        printf(" ");
        }
        for(int k=1;k<=i;k++){
             printf("%d" ,k);
        }
        for(int l=i - 1;l>=1;l--){
            printf("%d" ,l);
        }
        printf("\n");
    }
}