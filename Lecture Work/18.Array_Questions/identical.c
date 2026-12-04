#include <stdio.h>

int main(){
    
    int r,c,i,j;
    int first[10][10];
    int second[10][10];
    int count=0;

    scanf("%d %d" ,&r,&c);

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d" ,&first[i][j]);
        }
    }

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d" ,&second[i][j]);
        }
    }    
    
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(first[i][j] != second[i][j]){
                count++;
                break;
            }
        }
    } 
    
    if(count!=1){
        printf("Matrices are Not Identical");
    }
    else{
        printf("Matrices are Identical");
    }
}

/*METHOD-2*/

//IDNETICAL  

// int b = r * c;
//     int a = 0;
//     for (int i = 0; i < r; i++)
//     {
//         for (int j = 0; j < c; j++)
//         {
//             if (first[i][j] == second[i][j])
//             {
//                 a++;
//             }
//         }
//     }
//     if (a == b)
//     {
//         printf("Matrices are Identical");
//     }
//     else
//     {
//         printf("Matrices are Not Identical");
//     }
