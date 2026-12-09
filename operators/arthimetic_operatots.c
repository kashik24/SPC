#include <stdio.h>

int main(){

    int a = 2;
    int b = 6;
    int sum , subtract, divide, multiply;
    float modulus;

    sum = a + b;
   subtract =  a - b;
   divide = a/b;
   modulus = a%b;
   multiply = a*b;

    printf("the value of a + b is %d\n", sum);
    printf("the value of a - b is %d\n", subtract);
    printf("the value of a / b is %d\n", divide);
    printf("the value of a%b is %d\n", modulus);
    printf("the value of a * b is %d\n", multiply);
    return 0;
}