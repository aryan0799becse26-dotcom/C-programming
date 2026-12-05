#include <stdio.h>

// (a) Factorial function
long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) fact *= i;
    return fact;
}

// (b) Prime check function
int checkPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

// (c) Swap two numbers using call by reference
void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int num = 5, primeTest = 17, a = 10, b = 25;

    printf("(a) Factorial of %d = %lld\n", num, factorial(num));
    printf("(b) %d is %s\n", primeTest, checkPrime(primeTest) ? "Prime" : "Not Prime");
    printf("(c) Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("    After swap : a = %d, b = %d\n", a, b);

    return 0;
}
