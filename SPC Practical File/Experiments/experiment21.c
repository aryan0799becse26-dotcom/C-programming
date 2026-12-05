#include <stdio.h>

int isPrime(int num) {
    if (num < 2) return 0;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}

void displayPrimes(int start, int end) {
    printf("Prime numbers between %d and %d: ", start, end);
    for (int i = start; i <= end; i++) {
        if (isPrime(i)) printf("%d ", i);
    }
    printf("\n");
}

int main() {
    int low, high;
    printf("Enter lower and upper intervals: ");
    scanf("%d %d", &low, &high);
    displayPrimes(low, high);
    return 0;
}



 