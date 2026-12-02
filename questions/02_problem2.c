#include <stdio.h>
int main()
{
    char name[7];
    int age;
    float percentage;

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your percentage: ");
    scanf("%f", &percentage);

    printf("Name: %s\n", name);

    printf("Age: %d\n", age);

    printf("Percentage: %.2f\n", percentage);

    return 0;
}