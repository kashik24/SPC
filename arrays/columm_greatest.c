#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int twod[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &twod[i][j]);
        }
    }

    printf("\n===============\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("[%d %d]:%d ", i, j, twod[i][j]);
        }
        printf("\n");
    }

    printf("\n===============\n");

    int greatest[n];
    for (int j = 0; j < n; j++) {
        greatest[j] = twod[0][j];
        for (int i = 1; i < n; i++) {
            if (twod[i][j] > greatest[j]) {
                greatest[j] = twod[i][j];
            }
        }
    }

    for (int j = 0; j < n; j++) {
        printf("Greatest element in column %d: %d\n", j, greatest[j]);
    }

    return 0;
}