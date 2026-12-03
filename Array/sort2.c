#include <stdio.h>

int main() {
    int x[] = {31, 3, 5, 67, 28, 7}, temp;
    int length = sizeof(x) / sizeof(x[0]);

    printf("\n**************\n");
    for (int i = 0; i < length; i++) {
        printf("%d ", x[i]);
    }

    // Outer loop: controls how many passes we make
    for (int step = 0; step < length - 1; step++) {
        // Inner loop: compares adjacent elements up to the unsorted portion
        for (int i = 0; i < length - 1 - step; i++) {
            if (x[i] > x[i + 1]) {
                temp = x[i];
                x[i] = x[i + 1];
                x[i + 1] = temp;
            }
        }
    }

    printf("\n**************\n");
    for (int i = 0; i < length; i++) {
        printf("%d ", x[i]);
    }

    return 0;
}