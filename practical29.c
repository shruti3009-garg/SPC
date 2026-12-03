#include <stdio.h>

struct Date {
    int day, month, year;
};

struct Employee {
    int id;
    char name[50];
    float salary;
    struct Date joiningDate; // structure inside another structure
};

int main(void) {
    struct Employee employees[5];

    for (int i = 0; i < 5; i++) {
        printf("\nEnter employee %d details\n", i + 1);
        printf("ID: ");
        scanf("%d", &employees[i].id);
        printf("Name: ");
        scanf(" %49[^\n]", employees[i].name);
        printf("Salary: ");
        scanf("%f", &employees[i].salary);
        printf("Joining date (day month year): ");
        scanf("%d %d %d", &employees[i].joiningDate.day,
              &employees[i].joiningDate.month, &employees[i].joiningDate.year);
    }

    printf("\n----- EMPLOYEE DETAILS -----\n");
    for (int i = 0; i < 5; i++) {
        printf("\nID: %d\nName: %s\nSalary: %.2f\nJoining date: %02d-%02d-%04d\n",
               employees[i].id, employees[i].name, employees[i].salary,
               employees[i].joiningDate.day, employees[i].joiningDate.month,
               employees[i].joiningDate.year);
    }
    return 0;
}
