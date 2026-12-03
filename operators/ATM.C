#include <stdio.h>

int main(){
    int pin;
    float balance, amount;
    scanf("%d %f %f", &pin , &balance , &amount);
    if( pin != 1234){
        printf("Invalid pin");
    }else if((int)amount%500 != 0){
        printf("Invalid Amount");
    }else if(amount>20000){
        printf("Daily Limit Exceeded");
    }else if(amount>balance){
        printf("Insufficient Balance");
    }else{
        printf("Withdrawl Successful");
    }
    return 0;
}