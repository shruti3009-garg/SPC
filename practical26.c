#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

int main(void) {
    struct Student students[3];

    for (int i = 0; i < 3; i++) {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n----- STUDENT RECORDS -----\n");
    for (int i = 0; i < 3; i++) {
        printf("\nRoll number: %d\nName: %s\nMarks: %.2f\n",
               students[i].rollNumber, students[i].name, students[i].marks);
    }
    return 0;
}
