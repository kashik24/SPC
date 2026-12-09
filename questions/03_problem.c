#include <stdio.h>

int main(){
    char productname[10];
    float quantity;
    float priceperitem;
    float total;

    printf("Enter the product name: ");
    scanf("%s", &productname);

    printf("Enter the quantity: ");
    scanf("%f", &quantity);

    printf("Enter the price: ");
    scanf("%f", &priceperitem);

    total = quantity*priceperitem;
    printf("The total bill ammount is: %.1f", total);

    

    return 0;
}