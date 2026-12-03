#include <stdio.h>

int main(){
    int age;
    scanf("%d\n", &age);
    char citizenship;
    scanf("%c",&citizenship);
    if(age>=18)
        if(citizenship == 'Y'|| citizenship == 'y'){
        printf("Eligible to vote ");
        }else{printf("Not a citizen to vote");
        }
    else{
        printf("Not Eligible to vote");
    }
    return 0;
}