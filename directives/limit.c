
#include <stdio.h>
#include <limits.h>

int main()
{
    printf("Maximum value of int: %d\n", INT_MAX);
    printf("Minimum value of int: %d\n", INT_MIN);

    printf("Maximum value of long: %ld\n", LONG_MAX);
    printf("Minimum value of long: %ld\n", LONG_MIN);

    printf("Maximum value of long long: %lld\n", LLONG_MAX);
    printf("Minimum value of long long: %lld\n", LLONG_MIN);

    printf("Maximum value of short: %d\n", SHRT_MAX);
    printf("Minimum value of short: %d\n", SHRT_MIN);

    printf("Maximum value of unsigned int: %u\n", UINT_MAX);
    printf("Minimum value of unsigned int: 0\n");

    return 0;
}
