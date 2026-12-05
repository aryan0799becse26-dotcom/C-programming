int main() {
    int num, temp, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    if (temp == 0) {
        count = 1;
    } else {
        while (temp != 0) {
            int rem = temp % 10;
            reverse = reverse * 10 + rem;
            count++;
            temp /= 10;
        }
    }

    printf("Original Number : %d\n", num);
    printf("Number of Digits: %d\n", count);
    printf("Reversed Number : %d\n", reverse);

    return 0;
}
