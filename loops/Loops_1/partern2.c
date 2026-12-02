#include <stdio.h>

int main() {
    int rows = 5;
    int count = 0;

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            count++;
            printf("%d", count);
        }
        printf("\n");
    }

    return 0;
}