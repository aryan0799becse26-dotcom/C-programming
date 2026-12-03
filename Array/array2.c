#include <stdio.h>

int main() {
    int n;
    int a = 0;
    int max, min;

    scanf("%d", &n);
    int myarray[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &myarray[i]);
        a += myarray[i];

        // Set initial max and min using the first element
        if (i == 0) {
            max = myarray[i];
            min = myarray[i];
        } else {
            if (max < myarray[i]) {
                max = myarray[i];
            }
            if (min > myarray[i]) {
                min = myarray[i];
            }
        }

        for (int j = 0; j < i; j++) {
            printf("%d\n", myarray[j]);
        }
    }

    printf("max: %d\n", max);
    printf("min: %d\n", min);

    return 0;
}