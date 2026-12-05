#include <stdio.h>

int externVar = 50; // External (global) variable

void counterDemo() {
    auto int autoVar = 1;     // Re-initialized on every call
    static int staticVar = 1; // Retains value across calls
    printf("  autoVar = %d, staticVar = %d\n", autoVar, staticVar);
    autoVar++;
    staticVar++;
}

int main() {
    extern int externVar;     // Refers to global externVar
    register int regVar = 10; // Hints compiler to store in CPU register

    printf("Extern variable  : %d\n", externVar);
    printf("Register variable: %d\n", regVar);
    printf("Calling counterDemo() three times:\n");
    counterDemo();
    counterDemo();
    counterDemo();

    return 0;
}
