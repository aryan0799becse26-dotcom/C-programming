#include <stdio.h>

// Defining symbolic constants and a function-like macro
#define PI 3.14159
#define COURSE "C Programming"
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    
    /* The lines below are commented out and ignored by the compiler:
    radius = 10.0;
    printf("This will not print.\n");
    */
    
    printf("Course: %s\n", COURSE);
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.2f\n", CIRCLE_AREA(radius));
    
    return 0;
}
