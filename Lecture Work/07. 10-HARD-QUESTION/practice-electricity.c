#include <stdio.h>

int main(){
    int unitconsumed,servicecharge;
    float billamount, surcharge, totalamount;
    printf("Enter Your Unit: ");
    scanf("%d" ,&unitconsumed);
    
    billamount=(unitconsumed<=100)?unitconsumed*2:
               (unitconsumed<=300)?100*2+(unitconsumed-100)*3:
               (unitconsumed<=600)?100*2+200*3+(unitconsumed-300)*5:
               (100*2+200*3+300*5+(unitconsumed+600)*7);

    surcharge=(billamount>2000)?billamount*0.1:0;
    servicecharge=100;
    totalamount=billamount+surcharge+servicecharge;
    printf("Total Amount=%.2f" ,totalamount);
    return 0;
                


}