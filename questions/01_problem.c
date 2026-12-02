#include <stdio.h>
int main()
{
    float englishmarks;
    float mathsmarks;
    float compsciencemarks;
    float total;
    float average;

    printf("Enter your marks in English: ");
    scanf("%f", &englishmarks);

    printf("Enter your marks in Maths: ");
    scanf("%f", &mathsmarks);

    printf("Enter your marks in Computer Science: ");
    scanf("%f", &compsciencemarks);

    total = englishmarks + mathsmarks + compsciencemarks;
    average = total / 3;
    printf("Total marks: %f\n", total);
    printf("Average marks: %f\n", average);

    return 0;
}