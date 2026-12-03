#include <stdio.h>

int main(){
    int balance, amount;
    
    printf("Enter your balance: ");
    scanf("%d" ,&balance);

    printf("Enter Withdrawal Amount: ");
    scanf("%d" ,&amount);

    if(amount>0 &&
       amount % 100 == 0 &&
       balance>=amount &&
       balance-amount>=500 &&
       amount<=20000)
       {
        printf("APPROVED");
       }
    else
    {
        printf("REJECTED");
    }
}
    