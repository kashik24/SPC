// #include <stdio.h>

// int main(){
//     char mysentence[100];
//     printf("enter your name: ");
//   //  scanf("%s", &mysentence);
//    scanf("%s[^\n]",&mysentence);
//     printf("my name is : %s",mysentence);
//     return 0;
// }

#include <stdio.h>

int main() {
    char mysentence[100];

    printf("Enter your name: ");
    scanf(" %[^\n]", mysentence);

    printf("My name is: %s", mysentence);

    return 0;
}