#include <stdio.h>

int add(int n){


    if(n == 0){  
        return 0;
    }
    printf("%d\n", n);
    return n + add(n-1);
  }      
    int main(){
        printf("The sum of numbers is %d",add(5));
        return 0;
    }
    

