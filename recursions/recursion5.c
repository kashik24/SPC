#include <stdio.h>

int digitcount(int n){
    if(n == 0){
        return 0;
    }
    return 1 + digitcount(n/10);
}
int main(){
    int num = 789564;
    printf("The number of digits in %d is %d", num, digitcount(num));
    return 0;
}