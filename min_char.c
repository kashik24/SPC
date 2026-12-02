#include <stdio.h>

int main(){
    char b[5];
    for(int i=0;i<5;i++){
        scanf(" %c",&b[i]);
    }
    int min = b[0];
    for(int i=1;i<5;i++){
        if(b[i]<min){
            min = b[i];
        }
    }
    printf("The minimum character is: %c\n", min);
    return 0;
}