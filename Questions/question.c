#include<stdio.h>
int main(){
    float MarksofEnglish;
    float MarksofMathematics;
    float MarksofComputerscience;

    printf("Enter your English Marks :");
    scanf("%f",&MarksofEnglish);

    printf("Enter your Mathematics Marks :");
    scanf("%f",&MarksofMathematics);

    printf("Enter your Computer Science :");
    scanf("%f",&MarksofComputerscience);

    float sum = MarksofEnglish + MarksofMathematics + MarksofComputerscience;
    float average = sum / 3.0;

    printf("Total = %.2f\n", sum);
    printf("Average = %.2f\n", average);
    printf("The sum of %.2f and %.2f and %.2f is: %.2f\n", MarksofEnglish, MarksofMathematics, MarksofComputerscience, sum);

    return 0;
}