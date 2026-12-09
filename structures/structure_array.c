#include <stdio.h>

struct studentinfo{
    
    int id;
    char name[100];
    int rollno;
    float marks;
};
int main(){
    int n,j;
    scanf("%d",&n);
    struct studentinfo students[n];
    for(j=0;j<n;j++){
        scanf("%d",&students[j].id);
        scanf("%s",students[j].name);
        scanf("%d",&students[j].rollno);
        scanf("%f",&students[j].marks);
    }
    printf("Student Information:\n");
    for(j=0;j<n;j++){
        printf("Student ID: %d\n", students[j].id);
        printf("Student Name: %s\n", students[j].name);
        printf("Student Roll No: %d\n", students[j].rollno);
        printf("Student Marks: %.2f\n", students[j].marks);
    }
    return 0;
}