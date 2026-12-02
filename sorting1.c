#include <stdio.h>

int main(){
    int x[] = {34,2,7,56,26,9};
    int i , temp;
    int length = sizeof(x)/sizeof(x[0]);

    printf("\n===============\n");
    for(i = 0; i < length; i++){
        printf("%d ",x[i]);
    }

    for(i=0; i < length-1; i++){
        for(int j=0; j < length-i-1; j++){
            if(x[j] > x[j+1]){
                temp = x[j];
                x[j] = x[j+1];
                x[j+1] = temp;
            }
        }
    }
    printf("\n===============\n");
    for(i = 0; i < length; i++){
        printf("%d ",x[i]);
    }
    return 0;
}