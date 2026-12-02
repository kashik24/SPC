
#include <stdio.h>
#include <ctype.h>

int main()
{
    isalpha('9') == 0
        ? printf("The character is not an alphabet\n")
        : printf("The character is an alphabet\n");

    isdigit('q') == 0
        ? printf("The character is not a digit\n")
        : printf("The character is a digit\n");

    islower('A') == 0
        ? printf("The character is not a lowercase letter\n")
        : printf("The character is a lowercase letter\n");
    
    isupper('a') == 0
        ? printf("The character is not an uppercase letter\n")
        : printf("The character is an uppercase letter\n");

    printf("The character is: %c\n", toupper('a'));
    printf("The character is: %c\n", tolower('A'));

    return 0;
}
