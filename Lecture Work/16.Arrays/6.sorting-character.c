#include <stdio.h>

// int main(){
//     int n,i,j,temp;
//     scanf("%d" ,&n);

//     char myarray[n];
//     for(i=0;i<n;i++){
//         scanf(" %c" ,&myarray[i]);
//     }
    
//     for(i=0;i<n;i++){
//     printf("%c \n" ,myarray[i]);
//     }

//     for(i=0;i<n;i++){
//         for(j=0;j<n;j++){
//             if(myarray[i]<myarray[j]){
//                 temp = myarray[i];
//                 myarray[i] = myarray[j];
//                 myarray[j] = temp;  
//             }
//         }
//     }

//     for(i=0;i<n;i++){
//     printf("%c " ,myarray[i]);
//     }
// }


//greatest 
int main() {
char b[5];


    for(int j = 0; j < 5; j++) {
        scanf(" %c", &b[j]);
    }
    int max = b[0];

    for(int j = 0; j < 5; j++) {
        if(max > b[j]) {
            max = b[j];
        }
    }

    printf("%c", max);

    return 0;
}