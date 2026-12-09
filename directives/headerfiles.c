
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#include <ctype.h>
#include <time.h>
#include <limits.h>

int main()
{
    // 1. STRING.H
    char myword[] = "welcome home";
    char differenceword[] = "hello";
    char destinationword[strlen(myword) + 1];

    printf("----- STRING FUNCTIONS -----\n");

    printf("Length of the sentence: %zu\n", strlen(myword));

    strcpy(destinationword, myword);
    printf("Copied sentence: %s\n", destinationword);

    if (strcmp(differenceword, destinationword) == 0)
        printf("The two strings are equal\n");
    else
        printf("The two strings are not equal\n");


    // 2. MATH.H
    printf("\n----- MATH FUNCTIONS -----\n");

    printf("6 power 2: %.0f\n", pow(6, 2));
    printf("6 power 3: %.0f\n", pow(6, 3));
    printf("6 power 4: %.0f\n", pow(6, 4));

    printf("Square root of 5: %f\n", sqrt(5));
    printf("Ceil of 7.1: %f\n", ceil(7.1));
    printf("Floor of 7.1: %f\n", floor(7.1));
    printf("Round of 7.1: %f\n", round(7.1));


    // 3. STDLIB.H
    printf("\n----- GENERAL FUNCTIONS -----\n");

    printf("Absolute value of -5: %d\n", abs(-5));


    // 4. CTYPE.H
    printf("\n----- CHARACTER FUNCTIONS -----\n");

    if (isalpha('9'))
        printf("9 is an alphabet\n");
    else
        printf("9 is not an alphabet\n");

    if (isdigit('q'))
        printf("q is a digit\n");
    else
        printf("q is not a digit\n");

    printf("Uppercase of a: %c\n", toupper('a'));
    printf("Lowercase of A: %c\n", tolower('A'));


    // 5. TIME.H
    printf("\n----- TIME FUNCTIONS -----\n");

    time_t mytime;
    time(&mytime);

    printf("Current time: %s", ctime(&mytime));


    // 6. LIMITS.H
    printf("\n----- INTEGER LIMITS -----\n");

    printf("INT_MAX: %d\n", INT_MAX);
    printf("INT_MIN: %d\n", INT_MIN);

    printf("LONG_MAX: %ld\n", LONG_MAX);
    printf("LONG_MIN: %ld\n", LONG_MIN);

    printf("LLONG_MAX: %lld\n", LLONG_MAX);
    printf("LLONG_MIN: %lld\n", LLONG_MIN);

    printf("SHRT_MAX: %d\n", SHRT_MAX);
    printf("SHRT_MIN: %d\n", SHRT_MIN);

    printf("UINT_MAX: %u\n", UINT_MAX);
    printf("Unsigned int minimum: 0\n");

    return 0;
}
