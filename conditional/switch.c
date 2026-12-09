#include <stdio.h>

int main(){
    int scope;
    printf("Enter a number: ");
    scanf("%d", &scope);
    switch(scope){
        case 1:
            printf("Registration\n");
            break;
        case 2:
            printf("Login\n");
            break;
        case 3:
            printf("Dashboard\n"); 
            break;
        case 4:
            printf("Logout\n");
            break;
        default:
            printf("enter value between 1-4\n");
    }
    return 0;
}