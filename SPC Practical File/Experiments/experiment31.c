#include <stdio.h>

struct Employee {
    int id;
    char name[25];      // Array within structure
    float salary[3];    // Array within structure (3 months salary)
};

int main() {
    // Array of 5 structures
    struct Employee emp[5] = {
        {1, "Aarav",  {45000, 46000, 47000}},
        {2, "Diya",   {50000, 50000, 52000}},
        {3, "Ishaan", {42000, 43500, 44000}},
        {4, "Meera",  {55000, 56000, 58000}},
        {5, "Vihaan", {48000, 49000, 50000}}
    };

    printf("%-4s %-10s %-24s %-10s\n", "ID", "Name", "3-Month Salaries", "Total");
    printf("----------------------------------------------------\n");
    for (int i = 0; i < 5; i++) {
        float total = 0;
        for (int m = 0; m < 3; m++) total += emp[i].salary[m];
        printf("%-4d %-10s [%.0f, %.0f, %.0f]   %.0f\n",
               emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1], emp[i].salary[2], total);
    }
    return 0;
}
