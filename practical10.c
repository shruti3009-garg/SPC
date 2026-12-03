#include <stdio.h>

int main(void) {
    int marks;
    char grade;

    printf("Enter marks (0 to 100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks\n");
        return 0;
    }

    if (marks >= 90) grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else if (marks >= 40) grade = 'E';
    else grade = 'F';

    printf("Grade: %c\n", grade);
    switch (grade) {
        case 'A': printf("Excellent work!\n"); break;
        case 'B': printf("Very good!\n"); break;
        case 'C': printf("Good effort!\n"); break;
        case 'D': printf("Keep practising.\n"); break;
        case 'E': printf("You passed.\n"); break;
        case 'F': printf("You need to improve.\n"); break;
    }
    return 0;
}
