#include <stdio.h>

int main()
{
    char Name[20];
    int Quantity;
    int Price;

    printf("Name of Product: ");
    scanf("%[^\n]", &Name);

    printf("How Much: ");
    scanf("%d", &Quantity);

    printf("Price of Product: ");
    scanf("%d", &Price);

    int totalprice = Quantity * Price;
    printf("\nName: %s\nQuantity: %d\nPrice: %d\ntotal bill: %d", Name, Quantity, Price, totalprice);

    return 0;
}