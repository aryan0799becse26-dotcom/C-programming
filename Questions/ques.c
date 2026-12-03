#include <stdio.h>

int main() {
    float P;
    float R;
    float T;
    float Si;
    
    printf("Enter the principle amount: ");
    scanf("%f", &P);
    
    printf("Enter the rate of interest: ");
    scanf("%f", &R);
    
    printf("Enter the time (in years): ");
    scanf("%f", &T);
    
    Si = (P * R * T) / 100;
    
    printf("The Simple Interest is: %.2f\n", Si);

    return 0;
}