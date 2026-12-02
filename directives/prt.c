#include <stdio.h>
#include <math.h>

int main(){
    int n;
    scanf("%d", &n);
    printf("Square = %.0f, Cube = %.0f",pow(n, 2), pow(n, 3));
    
    return 0;
}