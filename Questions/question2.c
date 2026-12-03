#include<stdio.h>
int main (){
    char Name[100];
    int Age;
    float Percentage;
    printf("Enter your Name :");
    scanf("%s",&Name);
    
    printf("Enter your Age :");
    scanf("%d",&Age);

    printf("Enter your Percentage :");
    scanf("%f",&Percentage);

    printf("The name of the student is %c and the age of the student is %d and the percentage of the student is %f", Name , Age, Percentage);
    
    return 0;

}