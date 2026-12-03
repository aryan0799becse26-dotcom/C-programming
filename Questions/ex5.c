#include <stdio.h>

int main() {
    int i, j;
    
    for (int i = 1; i<=5; i++) {
        for (int j = 1; j <= 4; j++) {
            
            // Check if we are on the border
            if (j == 1 || i == 5 || j == 4 || i == 1) {
                
                // Leave the top-right corner empty
                if (i == 1 && j == 4 || i==5 && j== 4) {
                    printf("  ");
                } 
                // Print stars for the rest of the border
                else { 
                    printf("* ");
                }
                
            } 
            // Print spaces for the hollow inside
            else {
                printf("  ");
            }
            
        } // <-- Inner loop ends here
        
        printf("\n"); // <-- Newline goes here, inside the outer loop
        
    } // <-- Outer loop ends here
    
    return 0;
}