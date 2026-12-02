#include <stdio.h>

int main(){
    int a ;
    int b ;

    printf("enter the value of a: ");
    scanf("%d", &a);
    printf("enter the value of b: ");
    scanf("%d", &b);

    if (a>b)
    {
        printf("True");
    }
    else{
        printf("false");
    }
    
    return 0;
 
}