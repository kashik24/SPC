#include <stdio.h>

int main(){
    int age = 25;
    int result = (age >= 18) ? 1 : 0;
    if(result == 1){
        printf("You are eligible.\n");
    } else {
        printf("You are not eligible.\n");
    }
    return 0;
}