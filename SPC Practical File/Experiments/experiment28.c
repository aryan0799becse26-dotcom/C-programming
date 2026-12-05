#include <stdio.h>

struct Student {
    int rollNo;
    char name[30];
    float cgpa;
};

int main() {
    struct Student s[3] = {
        {101, "Ananya Verma", 8.95},
        {102, "Rohan Mehta",  8.40},
        {103, "Kabir Singh",  9.20}
    };

    printf("%-8s %-18s %-6s\n", "Roll No", "Name", "CGPA");
    printf("----------------------------------\n");
    for (int i = 0; i < 3; i++) {
        printf("%-8d %-18s %.2f\n", s[i].rollNo, s[i].name, s[i].cgpa);
    }
    return 0;
}
