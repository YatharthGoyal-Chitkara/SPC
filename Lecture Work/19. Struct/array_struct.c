#include <stdio.h>
#include <string.h>

struct studentInfo{
    int id;
    char name[20];
    int rollno;
    float marks;
};

int main(){
    int n,i,j;
    scanf("%d" ,&n);
    struct studentInfo s1[n];
    for(i=0;i<n;i++){
        scanf("%d %d %s %f" ,&s1[i].id,&s1[i].rollno,&s1[i].name,&s1[i].marks);
    }

    printf("\n-------------------------------------------------------------------------\n");

    for(i=0;i<n;i++){
        printf("%d %d %s %.2f\n" ,s1[i].id,s1[i].rollno,s1[i].name,s1[i].marks);
    }
}
