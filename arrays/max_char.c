#include <stdio.h>

int main(){
    char b[5];
    for(int i=0;i<5;i++){
        scanf(" %c",&b[i]);
    }
    int max = b[0];
    for(int i=1;i<5;i++){
        if(b[i]>max){
            max = b[i];
        }
    }
    printf("The maximum character is: %c\n", max);
    return 0;
}