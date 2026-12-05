#include <stdio.h>

int main() {
    int mat[2][3] = {{10, 20, 30}, {40, 50, 60}};
    int trans[3][2];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            trans[j][i] = mat[i][j];
        }
    }

    printf("Original Matrix (2x3):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) printf("%3d ", mat[i][j]);
        printf("\n");
    }

    printf("\nTranspose Matrix (3x2):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) printf("%3d ", trans[i][j]);
        printf("\n");
    }
    return 0;
}

