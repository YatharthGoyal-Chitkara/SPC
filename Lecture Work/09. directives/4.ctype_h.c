#include <stdio.h>
#include <ctype.h>

int main(){
    (isalpha('A'))?printf("Alphabet\n"):printf("Not an Alphabet");
    (isdigit('67'))?printf("DIGIT\n"):printf("NOT DIGIT");


    printf("\n%c" ,toupper('a'));
    printf("\n%c" ,tolower('A'));
}