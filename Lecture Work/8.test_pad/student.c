#include <stdio.h>

int main(){
    int marks,attendance,assignments;
    scanf("%d %d %d" ,&marks,&attendance,&assignments);
   (marks>=60&&attendance>=75&&assignments>=5)?printf("Eligble"):printf("Not Eligible");

}