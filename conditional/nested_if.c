#include <stdio.h>

int main(){
    int age;
    char nationality; // Assuming nationality is a variable that indicates if the person is a citizen
    printf("Enter your age: "); 
    scanf("%d", &age);
    printf("Enter your nationality (C for citizen, N for non-citizen): ");
    scanf(" %c", &nationality);
    if (age >= 18) {
        if (nationality == 'C') {
            printf("You are eligible to vote.\n");
        } else {
            printf("You are not eligible to vote.\n");
        }
        
    } else {
        printf("You are not eligible to vote.\n");
    }
    return 0;
}