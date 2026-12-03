#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
int main(){
    int x = -35;
    char myword[] = "Welcome Home";
    char destinationword[strlen(myword)];
    int b = 6;
    float c= 8.1;
    printf("The actual value was: %d\n", x);
    printf("The absolute value is:%d\n",abs(x));
    printf("The length of the strring is: %zu\n", strlen(myword));
    strcpy(destinationword,myword);
    printf("destination word is %s\n", destinationword);
    (strcmp(destinationword,myword)==0)?printf("Equal\n"):printf("Not Equal\n");
    printf("Square of a number %.0f\n", pow(b,3));
    printf("Ceil %.0f\n", ceil(c));
    printf("floor %.0f\n", floor(c));
    (isalpha('A'))?printf("Alphabet"):printf("Not an Alphabet");



    return 0;
}