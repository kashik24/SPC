#include <stdio.h>

int power(int n , int m) {
    if (m == 0) {
        return 1;
    }
    return n * power(n, m - 1);
}

int main() {
    int num = 5;
    int exp = 3;
    printf("The %d-th power of %d is %d", exp, num, power(num, exp));
    return 0;
}