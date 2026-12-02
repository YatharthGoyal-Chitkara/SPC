#include <stdio.h>

int main(){
    int scope;
    scanf("%d" ,&scope);
    
    switch(scope){

    case 1:
        printf("Registration");
        break;

    case 2:
        printf("LOG IN");
        break;

    case 3:
        printf("Dashboard");
        break;

    case 4:
        printf("LOG OUT");
        break;
      
    case 5:
        printf("Redirect");
        break;    
       
    default:
        printf("Enter Values between 1 to 5");    
        break;
    }
}