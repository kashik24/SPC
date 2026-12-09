#include <stdio.h>

int main(){
    int a = 78;
    double b = 89;
    float c = 90.0;
    char x = 'a';

    printf("the size of a is %d\n", sizeof(a));
    printf("the size of b is %d\n", sizeof(b)); 
    printf("the size of x is %d\n", sizeof(x));
    printf("the size of c is %d\n", sizeof(c));
    return 0;
}