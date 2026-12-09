#include <stdio.h>
#include <string.h>

int main(){
    int age = 10;
    char canvote[] = "eligible";
    char cannotvote[] = "not eligible";
    char result[20];
    strcpy(result, (age >= 18) ? canvote : cannotvote);

    printf("Result: %s\n", result);

    return 0;
}