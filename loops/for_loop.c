#include <stdio.h>

int main()
{
    int x;
    scanf("%d", &x);
    int sum = 0;
    int i;

    for (i = 1; i <= x; i++)
    {
        sum = sum + i;
        
    }

    printf("the sum of first n numbers is: %d", sum);

    return 0;
}