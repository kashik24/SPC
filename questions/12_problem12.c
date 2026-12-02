// electercity bill calculator program

#include <stdio.h>

int main()
{
    int unitsconsumed, billamount;
    float surcharge, totalamount;
    printf("Enter the number of units consumed: ");
    scanf("%d", &unitsconsumed);
    billamount = (unitsconsumed <= 100)   ? unitsconsumed * 2
                 : (unitsconsumed <= 300) ? 100 * 2 + (unitsconsumed - 100) * 3
                 : (unitsconsumed <= 600) ? 100 * 2 + 200 * 3 + (unitsconsumed - 300) * 5
                 : (100 * 2 + 200 * 3 + 300 * 5 + (unitsconsumed-600) * 7);
    printf("The electricity bill amount is: %d\n", billamount);

    surcharge = (billamount > 2000) ? billamount *0.10 : 0;
    totalamount = billamount + surcharge + 100;
    printf("The total amount to be paid is: %.2f\n", totalamount);

    return 0;
}