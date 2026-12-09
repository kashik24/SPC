#include <stdio.h>
#include <string.h>

struct studentinfo
{
    int id;
    char name[100];
    int rollno;
    float marks;
};

struct teacherinfo
{
    int id;
    char name[100];
    
};

int main(){
    int n;
    struct studentinfo s1;
    struct teacherinfo t1;
    s1.id = 10;
    s1.rollno = 20;
    s1.marks = 90.5;
    strcpy(s1.name, "John Doe");
    t1.id = 30;
    strcpy(t1.name, "Jane Smith");
    printf("Student ID: %d\n", s1.id);
    printf("Student Name: %s\n", s1.name);
    printf("Student Roll No: %d\n", s1.rollno);
    printf("Student Marks: %.2f\n", s1.marks);
    printf("Teacher ID: %d\n", t1.id);
    printf("Teacher Name: %s\n", t1.name);
    return 0;
}