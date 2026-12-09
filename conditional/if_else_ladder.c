#include <stdio.h>

int main(){
    int marks;
    printf("Enter your marks: ");
    scanf("%d", &marks);
    if (marks >= 90) {
        printf("You have scored an A grade.\n");
    } else if (marks >= 80) {
        printf("You have scored a B grade.\n");
    } else if (marks >= 70) {
        printf("You have scored a C grade.\n");
    } else if (marks >= 60) {
        printf("You have scored a D grade.\n");
    } else if (marks >= 50) {
        printf("You have scored an E grade.\n");
    } else {
        printf("You have failed the exam.\n");
    }
    return 0;
}