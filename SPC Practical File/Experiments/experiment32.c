#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int i = 0, j = strlen(str) - 1;
    while (i < j) {
        char tmp = str[i];
        str[i++] = str[j];
        str[j--] = tmp;
    }
}

int main() {
    char s1[50] = "Hello", s2[50] = "World", copy[50];
    int choice;

    do {
        printf("\n1.strlen  2.strcpy  3.strcat  4.strcmp  5.strrev  6.Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of '%s' = %zu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(copy, s1);
                printf("Copied string: '%s'\n", copy);
                break;
            case 3:
                strcpy(copy, s1);
                strcat(copy, " ");
                strcat(copy, s2);
                printf("Concatenated : '%s'\n", copy);
                break;
            case 4:
                printf("strcmp('%s', '%s') = %d\n", s1, s2, strcmp(s1, s2));
                break;
            case 5:
                strcpy(copy, s1);
                reverseString(copy);
                printf("Reversed '%s' -> '%s'\n", s1, copy);
                break;
            case 6:
                printf("Exiting menu.\n");
                break;
        }
    } while (choice != 6);

    return 0;
}
