
#include <stdio.h>
#include <string.h>

int main()
{
    char myword[] = "welcome home";
    char differenceword[] = "hello";
    char destinationword[strlen(myword) + 1];

    printf("The length of the sentence is: %zu\n", strlen(myword));

    strcpy(destinationword, myword);
    printf("The copied sentence is: %s\n", destinationword);

    if (strcmp(differenceword, destinationword) == 0)
    {
        printf("The two strings are equal\n");
    }
    else
    {
        printf("The two strings are not equal\n");
    }

    return 0;
}
