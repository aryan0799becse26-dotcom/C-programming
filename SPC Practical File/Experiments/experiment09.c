#include <stdio.h>

int main() {
    int x = 24, y = 42, z = 31;
    int max = (x > y) ? ((x > z) ? x : z) : ((y > z) ? y : z);
    printf("Numbers: %d, %d, %d -> Maximum = %d\n", x, y, z, max);

    // Type casting demonstrations
    int a = 7, b = 2;
    float exact_div = (float)a / b; // Explicit int -> float
    int truncated = (int)9.85f;     // Explicit float -> int
    char ch = 'A';
    int ascii_val = (int)ch;        // char -> int
    char next_ch = (char)(ch + 3);  // int -> char

    printf("Explicit (float)7 / 2 = %.2f\n", exact_div);
    printf("Explicit (int)9.85    = %d\n", truncated);
    printf("Char '%c' to int       = %d\n", ch, ascii_val);
    printf("Int %d to char        = '%c'\n", ch + 3, next_ch);

    return 0;
}
