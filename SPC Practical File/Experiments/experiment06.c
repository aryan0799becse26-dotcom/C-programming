#include <stdio.h>

const float TAX_RATE = 0.18f; // Global constant
int globalVar = 100;          // Global variable

int main() {
    int studentCount = 45;    // camelCase local variable
    float avg_score = 87.5f;  // snake_case local variable
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("Global Var    : %d\n", globalVar);
    printf("Tax Rate      : %.2f\n", TAX_RATE);
    printf("Student Count : %d\n", studentCount);
    printf("Average Score : %.2f / %d\n", avg_score, MAX_MARKS);
    printf("Grade         : %c\n", grade);

    {
        int blockVar = 25;    // Block-scoped variable
        int globalVar = 50;   // Shadows global variable inside this block
        printf("Inside Block  : blockVar = %d, shadowed globalVar = %d\n", blockVar, globalVar);
    }
    printf("Outside Block : globalVar = %d\n", globalVar);

    return 0;
}
