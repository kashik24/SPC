#include <stdio.h>

int main(){
    float celcius, fahrenheit;
    printf("Enter temperature in Celcius: ");   
    scanf("%f", &celcius);
    fahrenheit = (celcius * 9/5) + 32;
    printf("Temperature in Fahrenheit: %f", fahrenheit);
    
    return 0;
}