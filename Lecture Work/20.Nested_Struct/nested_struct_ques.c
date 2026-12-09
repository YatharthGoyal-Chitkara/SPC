#include <stdio.h>
#include <string.h>

struct Address{
    char city[50];
    char state[50];
    int pincode;
};

struct Medical{
    char disease[50];
    int fees;
};

struct PatientInfo{
    int id;
    char name[50];
    struct  Address A1;
    struct Medical M1;
};

int main(){

    struct PatientInfo P1;

    int n,i,count=0;

    printf("How Many Patients: ");
    scanf("%d" ,&n);

    for (i=0;i<n;i++){
        scanf("%d %s %s %s %d %s %d" ,&P1.id,&P1.name,&P1.A1.city,&P1.A1.state,&P1.A1.pincode,&P1.M1.disease,&P1.M1.fees);
        
        if(P1.M1.fees>500){
            count++;
        }
    }
    
    printf("\nNumber of Patients Higher = %d" ,count);
    
}