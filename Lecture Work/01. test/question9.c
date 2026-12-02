#include <stdio.h>

int main(){
    char ProductName[20];
    float price, discount, discountprice, finalprice;

    printf("Product Name: ");
    scanf("%[^\n]" ,&ProductName);

    printf("Product Price: ");
    scanf("%f" ,&price);

    printf("Product Discount: ");
    scanf("%f" ,&discount);

    discountprice = price*discount/100;
    finalprice = price-discountprice;

    printf("\nProduct Name: %s", ProductName);
    printf("\nDiscount Price: %.2f", discountprice);
    printf("\nFinal Price: %.2f", finalprice);

    return 0;

}