#include <stdio.h>

int main() {
   int age;
   int nationality; // Assuming nationality is a variable that indicates if the person is a citizen
   printf("Enter your age: ");  
    scanf("%d", &age);
   printf("Enter your nationality (1 for citizen, 0 for non-citizen): ");
    scanf("%d", &nationality);

    if (age >= 18) {
        printf("You are eligible to vote.\n");
    } else if (nationality == 1 ) { // Assuming nationality is a variable that indicates if the person is a citizen
        printf("You are eligible to vote.\n");
    } else {
        printf("You are not eligible to vote .\n");
    }
    return 0;
}