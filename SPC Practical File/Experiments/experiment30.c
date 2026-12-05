#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex res;
    res.real = c1.real + c2.real;
    res.imag = c1.imag + c2.imag;
    return res;
}

int main() {
    struct Complex n1 = {3.5, 4.2};
    struct Complex n2 = {2.1, -1.7};
    struct Complex sum = addComplex(n1, n2);

    printf("Complex 1 : %.1f + %.1fi\n", n1.real, n1.imag);
    printf("Complex 2 : %.1f + (%.1fi)\n", n2.real, n2.imag);
    printf("Sum       : %.1f + %.1fi\n", sum.real, sum.imag);
    return 0;
}
