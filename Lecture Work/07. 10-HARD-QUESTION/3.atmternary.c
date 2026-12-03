/*An ATM accepts a withdrawal only when:
Amount is a multiple of 100.
Amount is greater than 0.
Amount does not exceed the account balance.
After withdrawal, at least 500 must remain.
ATM allows a maximum withdrawal of 20,000.
Print Approved or Rejected.*/
#include <stdio.h>

int main(){
    int balance,amount;

    scanf("%d %d" ,&balance,&amount);
(amount>0 && (amount%100)==0 && amount<=balance && (balance-amount)>=500 && amount<=20000)?printf("Approved"):printf("Rejected");

}