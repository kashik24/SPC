#include <stdio.h>


int factorial(int n){ 
    if( n == 1 || n == 0){  // base condition or base case 
        return 1;
    }
    // factorial(n) = factorial(n-1) * n 
    return factorial(n-1) * n;

}
int main(){
    int a = 3;
    printf("the factorial of %d is %d" , a, factorial(a));


    return 0;
}