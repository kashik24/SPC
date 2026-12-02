#include <stdio.h>

int main(){
    char name[7];
    int basicSalary;
    int HRA, DA, grossSalary;
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your basic salary: ");
    scanf("%d", &basicSalary);
    HRA = basicSalary * 0.10;
    DA = basicSalary * 0.05;
    grossSalary = basicSalary + HRA + DA;
    printf("Gross salary: %d", grossSalary);    
    return 0;
}