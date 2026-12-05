#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

int main() {
    struct Distance d1 = {5, 8.5};
    struct Distance d2 = {4, 6.5};
    struct Distance sum;

    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    if (sum.inches >= 12.0) {
        sum.feet += (int)(sum.inches / 12);
        sum.inches = sum.inches - ((int)(sum.inches / 12) * 12);
    }

    printf("Distance 1 : %d' %.1f\"\n", d1.feet, d1.inches);
    printf("Distance 2 : %d' %.1f\"\n", d2.feet, d2.inches);
    printf("Total Sum  : %d' %.1f\"\n", sum.feet, sum.inches);
    return 0;
}

 