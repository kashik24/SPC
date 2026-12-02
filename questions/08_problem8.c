#include <stdio.h>

int main(){
    int accountnumber;
    int withdrawalamount;

    printf("Enter your account number: ");
    scanf("%d", &accountnumber);    

    printf("Enter the amount to withdraw: ");   
    scanf("%d", &withdrawalamount);
     
    printf("------ Transaction Details ------\n");
    printf("Account Number: %d\n", accountnumber);
    printf("Withdrawal Amount: %d\n", withdrawalamount);
    return 0;
}