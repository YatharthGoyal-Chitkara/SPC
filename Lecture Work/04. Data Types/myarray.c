#include <stdio.h>

int main(){
    int a = 10;
    int b = 20;
    int c = 30;
    int d = 40;
    int myarray[10];
    myarray[0] = 'a';
    myarray[1] = 'b';
    myarray[2] = 'c';        //ascii valuee
    myarray[3] = 'd';

    printf("%d\n" ,myarray[3]);
    printf("%d\n" ,&a);               //address print hora hai
    printf("%d\n" ,&b);
    printf("%d\n" ,&c);

    int *e= &a;                       //pointer variable doesnt store value only stores the address of a variable 
    
    printf("%d\n" ,*e);
    a=67;
    printf("%d\n" ,*e);

}