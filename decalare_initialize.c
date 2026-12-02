#include <stdio.h>

int main(){
    int a[10];
    int b[] = {21,24,45,65,18,223,56,45};
    printf("%d\n",b[1]);

    int length = sizeof(b)/sizeof(b[0]);
    for (int i = 0; i < length; i++)
    {
        printf("%d\n",b[i]);
    }
    
    return 0;
}