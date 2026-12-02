#include <stdio.h>
int chargevalue(int *a,int *b){
    *a = 456;
    *b = 789;
}
int main(){
    int a = 23, b = 45;
    printf("%d %d\n",a,b);
    chargevalue(&a,&b);
    printf("%d %d",a,b);
    printf("\n");
    printf("%d \n",a+b);
    
    return 0;
}