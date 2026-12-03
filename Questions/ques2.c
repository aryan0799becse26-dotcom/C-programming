#include <stdio.h>

int main(){
    float C , F;
    printf("Enter the Temprature in Celsius: ");
    scanf("%f", &C);
    printf("The Conversion of Temprature in F is : ");
    F = (C*9/5)+32;
    printf("%.2f", F);
    

    return 0;
}