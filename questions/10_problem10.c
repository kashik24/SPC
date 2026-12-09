#include <stdio.h>

int main(){
    char fullname[50];
    int age;
    int rollnumber;
    char course[50];

    printf("Enter your full name: ");
    fgets(fullname, sizeof(fullname), stdin);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your roll number: ");
    scanf("%d", &rollnumber);

    printf("Enter your course: ");
    scanf("%s", course);

    printf("\n------ Student Details ------\n");
    printf("Full Name: %s", fullname);
    printf("Age: %d\n", age);
    printf("Roll Number: %d\n", rollnumber);
    printf("Course: %s\n", course);
    
    printf("\n------ Thank you for providing your details! ------\n");
    
}