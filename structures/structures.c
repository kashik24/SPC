#include <stdio.h>
struct student
{
    int studentrollno;
    char studentname[100];
};
struct employee
{
    char employeename[100];
    int employeeid;
    int employeesalary;
};
int main()
{

    struct student s1;
    printf("Enter student name : ");
    fgets(s1.studentname, sizeof(s1.studentname), stdin);
    printf("Enter student roll no. : ");
    scanf("%d", &s1.studentrollno);
    printf("The name of student is %s and his roll no is %d", s1.studentname, s1.studentrollno);
    while (getchar() != '\n')
        ;

    struct employee e1;
    printf("Enter employee name : ");
    fgets(e1.employeename, sizeof(e1.employeename), stdin);
    printf("Enter empoyee I.D : ");
    scanf("%d", &e1.employeeid);
    printf("Enter employee salary : ");
    scanf("%d", &e1.employeesalary);
    printf("The name of the employee is %e , I.D is %d and his salary is %d", e1.employeename, e1.employeeid, e1.employeesalary);

    return 0;
}