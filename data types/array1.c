#include <stdio.h>

int main(){
    char name[10];
    int age;
    float percentage;
     
    printf("enter you name: ");
    scanf("%s", &name);

    printf("enter you age: ");
    scanf("%d", &age);

    printf("enetr your percentage: ");
    scanf("%f" , &percentage);

    printf("the name is %c", name);


    return 0;
}