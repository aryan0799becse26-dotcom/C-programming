#include <stdio.h>

int main() {
    // (a) First 10 Fibonacci numbers
    int t1 = 0, t2 = 1, next;
    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", t1);
        next = t1 + t2;
        t1 = t2;
        t2 = next;
    }
    printf("\n");

    // (b) Sum of even numbers till N
    int n, evenSum = 0;
    printf("(b) Enter N: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, evenSum);

    // (c) Demonstrate continue, break, and goto in a loop
    printf("(c) Loop demo (skip 3 with continue, stop at 6 with break, jump via goto):\n    ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) continue; // Skips printing 3
        if (i == 6) break;    // Exits loop when i reaches 6
        printf("%d ", i);
    }
    goto finish;

    printf("This line is skipped by goto.\n");

finish:
    printf("-> Jumped to 'finish' label using goto!\n");
    return 0;
}
