#include <stdio.h>

int main(){
    int marks, attendance, feepaid;
    scanf("%d %d %d", &marks ,&attendance,&feepaid);
    if(marks>=40){
        if(attendance>=75){
            if(feepaid==1){
                printf("Pass");
            }else{
                printf("Fees Pending");
            }
        }else{
            printf("Low Attendance");
        }
    }else{
        printf("Fail");
    }
    return 0;
}