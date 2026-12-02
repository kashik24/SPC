#include <stdio.h>

int main(){
    char productName[50];
    float originalPrice, discountPercentage, discountedPrice, finalPrice;

    printf("Enter the product name: ");
    scanf("%s", productName);

    printf("Enter the original price: ");
    scanf("%f", &originalPrice);

    printf("Enter the discount percentage: ");
    scanf("%f", &discountPercentage);

    discountedPrice = originalPrice - (originalPrice * discountPercentage / 100);
    printf("Product Name: %s\n", productName);
    printf("Original Price: %.2f\n", originalPrice);
    printf("Discount Percentage: %.2f%%\n", discountPercentage);
    printf("Discounted Price: %.2f\n", discountedPrice);

    finalPrice = discountedPrice;
    printf("Final Price: %.2f\n", finalPrice);
    

    return 0;
}