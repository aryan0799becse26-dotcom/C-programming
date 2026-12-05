
#include <stdio.h>

int main() {
    int a = 12, b = 5, c;

    printf("Initial: a = %d, b = %d\n", a, b);
    printf("Arithmetic : a + b = %d, a - b = %d, a * b = %d, a / b = %d, a %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);
    printf("Relational : (a > b) = %d, (a == b) = %d\n", a > b, a == b);
    printf("Logical    : (a > 10 && b < 10) = %d, !(a == b) = %d\n",
           (a > 10 && b < 10), !(a == b));

    c = a;
    c += b;
    printf("Assignment : c = a; c += b -> %d\n", c);

    printf("Inc/Dec    : ++a = %d, b-- = %d (b is now %d)\n", ++a, b--, b);
    printf("Bitwise    : (12 & 5) = %d, (12 | 5) = %d, (12 ^ 5) = %d, (5 << 1) = %d\n",
           12 & 5, 12 | 5, 12 ^ 5, 5 << 1);

    return 0;
}
