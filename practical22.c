#include <stdio.h>

int main(void) {
    int n, marks[100], total = 0;
    printf("Enter number of students/marks (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter mark %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    int highest = marks[0], lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",
           total, (float)total / n, highest, lowest);

    /* Matrix addition of two 2x2 matrices */
    int A[2][2], B[2][2], C[2][2];
    printf("\nEnter 4 elements of matrix A: ");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++) scanf("%d", &A[i][j]);

    printf("Enter 4 elements of matrix B: ");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++) scanf("%d", &B[i][j]);

    printf("A + B =\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
