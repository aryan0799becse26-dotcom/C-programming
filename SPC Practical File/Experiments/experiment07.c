#include <stdio.h>

int main() {
    short int s = 120;
    int i = 5000;
    long int l = 100000L;
    unsigned int u = 40000U;
    float f = 12.5f;
    double d = 45.75;
    char c = 'Z';

    printf("--- Sizes of Data Types & Modifiers ---\n");
    printf("char         : %zu byte(s)\n", sizeof(c));
    printf("short int    : %zu byte(s)\n", sizeof(s));
    printf("int          : %zu byte(s)\n", sizeof(i));
    printf("long int     : %zu byte(s)\n", sizeof(l));
    printf("unsigned int : %zu byte(s)\n", sizeof(u));
    printf("float        : %zu byte(s)\n", sizeof(f));
    printf("double       : %zu byte(s)\n", sizeof(d));

    printf("\n--- Sample Arithmetic Operations ---\n");
    printf("s + i = %d\n", s + i);
    printf("d - f = %.2f\n", d - f);
    printf("i / 3 = %d\n", i / 3);
    printf("l %% 7 = %ld\n", l % 7);

    return 0;
}
