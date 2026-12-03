#include <stdio.h>

int main(void) {
    int r1, c1, r2, c2;
    int A[10][10], B[10][10], product[10][10] = {0};

    printf("Enter rows and columns of matrix A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (r1 < 1 || c1 < 1 || r2 < 1 || c2 < 1 ||
        r1 > 10 || c1 > 10 || r2 > 10 || c2 > 10 || c1 != r2) {
        printf("Invalid dimensions. Columns of A must equal rows of B.\n");
        return 0;
    }

    printf("Enter matrix A:\n");
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c1; j++) scanf("%d", &A[i][j]);

    printf("Enter matrix B:\n");
    for (int i = 0; i < r2; i++)
        for (int j = 0; j < c2; j++) scanf("%d", &B[i][j]);

    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
            for (int k = 0; k < c1; k++)
                product[i][j] += A[i][k] * B[k][j];

    printf("Product matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) printf("%d\t", product[i][j]);
        printf("\n");
    }
    return 0;
}
