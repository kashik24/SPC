#include <stdio.h>

int main(){
    int math= 87;
    int english = 67;
    int science = 98;
    int computer= 99;
    int myarray[10];
    myarray[0] = math;
    myarray[1] = english;
    myarray[2] = science;
    myarray[3] =computer;

    printf("%d", myarray[2]);


    return 0;
}