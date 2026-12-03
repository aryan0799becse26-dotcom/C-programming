#include <stdio.h>
struct employee{
    char employeename[100];
    int employeesalary;
    int employeeid;

};
int main(){
    struct employee e1;
    printf("Enter Employee Name :");
    scanf("%^\n",e1.employeeid);
    printf("Enter Employee Salary :");
    scanf("%d",e1.employeesalary);
    printf("Enter your Employee id :");
    scanf("%d",e1.employeeid);
    printf("The Employee Name is %s and their Salary is %d and their Id is %d", e1.employeename, e1.employeesalary,e1.employeeid);

}