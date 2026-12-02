// electricity bill calculation program

#include <stdio.h>

int main(){
    int unitsconsumed;
    float totalamount, surcharge;
    printf("Enter the number of units consumed: ");
    scanf("%d", &unitsconsumed);

    float billamount;
    if (unitsconsumed <= 100) {
        billamount = unitsconsumed * 2;
    } else if (unitsconsumed <= 300) {
        billamount = 100 * 2 + (unitsconsumed - 100) * 3;
    } else if (unitsconsumed <= 600) {
        billamount = 100 * 2 + 200 * 3 + (unitsconsumed - 300) * 5;
    } else {
        billamount = (100 * 2 + 200 * 3 + 300 * 5  + (unitsconsumed - 600) * 7);

    }
    surcharge = (billamount > 2000) ? billamount * 0.10 : 0;
    totalamount = billamount + surcharge + 100;

    printf("The electricity bill amount is: %.2f\n", billamount);
    printf("The surcharge is: %.2f\n", surcharge);
    printf("The total amount to be paid is: %.2f\n", totalamount);
    return 0;
}