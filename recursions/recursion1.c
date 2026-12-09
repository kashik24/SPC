#include <stdio.h>

int decendingorder(int n){
    if(n == 0){
        return 0;
    }
    printf("%d\n", n);
    decendingorder(n-1);
    
}
int main(){
    decendingorder(5);
    return 0;
}