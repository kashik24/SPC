#include <stdio.h>

int main()
{
    int b[10], n, position, i, j;

    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
    }

    printf("\n===============\n");

    scanf("%d", &position);
    printf("\n===============\n");

    for (j = position; j < n - 1; j++)
    {
        b[j] = b[j + 1];
    }

    n--;

    printf("Array after deletion:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", b[i]);
    }

    return 0;
}