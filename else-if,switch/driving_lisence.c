#include <stdio.h>

int main(){
    int age , permit;
    scanf("%d %d", &age, &permit);
    if(age<18){
        printf("Not Eligible");
    }else if(age<=20){
        if(permit == 0){
            printf("Learner Permit Required");
        }else if(permit == 1){
            printf("Eligible with Learner Permit");
        }
    }else if("age>=21"){
        printf("Directly Eligible");
    }

    return 0;
}