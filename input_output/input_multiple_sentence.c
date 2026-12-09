#include <stdio.h>

int mynumber[10];

int main(){
    for(int i=0; i<10; i++){
        printf("enter the value : %d", i+1);
        scanf("%d", &mynumber[i]);
    }
    for(int i=0; i<10; i++){
        printf("the value is : %d\n", mynumber[i]);
    }
    return 0;
}