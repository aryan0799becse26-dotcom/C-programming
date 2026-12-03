#include<stdio.h>
struct student{
    char studentname[100];
    int studentrollno;

};
int main(){
    struct student s1;
    printf("Enter Student Name :");
    scanf("%[^\n]",s1.studentname);
    printf("Enter Student Roll No:");
    scanf("%d",&s1.studentrollno);
    printf("The Student name is %s and their Roll no is %d",s1.studentname, s1.studentrollno);
    

}