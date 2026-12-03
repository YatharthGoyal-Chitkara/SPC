#include <stdio.h>

// int main(){
//     int a[10];
//     int b[]={21,24,45,65,45,56};
//     printf("%d" ,b[1]);
//     b[1]= 124;

//     int length = sizeof(b)/sizepf(b[0]);

//     for(int i=0;i<=length;i++){
//         printf("%d " ,b[i]);
//     }
// }


//sum of array

// int main() {
//     int a[10],sum=0;

//     for(int i = 0; i < 10; i++) {
//         scanf("%d", &a[i]);
//     }

//     printf("\n");

//     for(int i = 0; i < 10; i++) {
//         printf("%d\n", a[i]);
//         sum = sum+a[i];
//     }
//     printf("Sum of the arrays:%d" ,sum);
//     return 0;
// }



//greatest value

// int main() {
//     int a[10];
//     int lenght = sizeof(a)/sizeof(a[0]);

//     for(int i = 0; i < 10; i++) {
//         scanf("%d", &a[i]);
//     }
//     printf("\n");

//     int greatest = a[0];

//     for(int i=0;i<lenght;i++){
//         if(a[i] > greatest){
//             greatest = a[i];
//         }
//     }
//     printf("%d" ,greatest);
//     return 0;
// }

//greatest value by sir

// int main() {
//     int b[5];
//     int max = 0;

//     for(int j = 0; j < 5; j++) {
//         scanf("%d", &b[j]);
//     }

//     for(int j = 0; j < 5; j++) {
//         if(max < b[j]) {
//             max = b[j];
//         }
//     }

//     printf("%d", max);

//     return 0;
// }

//minimum value


int main()
{
    int a[5] = {10, 5, 30, 2, 40};
    int min = a[0];

    for(int i = 1; i < 5; i++)
    {
        if(min > a[i])
        {
            min = a[i];
        }
    }

    printf("Minimum value = %d", min);

    return 0;
}

//middle value 

