#include <stdio.h>

int main() {
  int accountnumber;
  float withdrawalamount;

  printf("Enter your AccountNumber: ");
  scanf("%10d" ,&accountnumber);

  printf("Enter WithdrawalAmoung: ");
  scanf("%f" ,&withdrawalamount);

  printf("\nTransaction Details-");
  printf("\nAccount Number: %10d" ,accountnumber);
  printf("\nWithdrawalAmount: %.3f" ,withdrawalamount);

    return 0;
}