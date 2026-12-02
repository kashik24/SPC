#include <stdio.h>

int main()
{
int numbers[7] = {15, 42, 7, 89, 23, 56,6};
int min = numbers[0];

for (int i = 1; i < 7; i++){
     if (numbers[i] < min){
        min = numbers[i];
    }
}
printf("The minimum number is: %d\n", min);

return 0;
}