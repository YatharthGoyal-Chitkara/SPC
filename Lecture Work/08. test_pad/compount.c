#include <stdio.h>
#include <math.h>

int main(){
    double P,R,T,Amount;
    scanf("%lf" "%lf" "%lf" ,&P,&R,&T);
    Amount=P*pow((1+R/100),T);
    printf("%.2lf" ,Amount);
    return 0;
}