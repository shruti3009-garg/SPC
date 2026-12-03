#include <stdio.h>

int main(void) {
    /* (a) First 10 Fibonacci numbers */
    int a = 0, b = 1, next;
    printf("First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b; a = b; b = next;
    }

    /* (b) Sum of even numbers up to N */
    int n, sum = 0;
    printf("\nEnter N for sum of even numbers: ");
    scanf("%d", &n);
    for (int i = 2; i <= n; i += 2) sum += i;
    printf("Sum of even numbers up to %d = %d\n", n, sum);

    /* (c) Demonstrate break, continue and goto */
    printf("Break example: ");
    for (int i = 1; i <= 5; i++) {
        if (i == 4) break;
        printf("%d ", i);
    }

    printf("\nContinue example: ");
    for (int i = 1; i <= 5; i++) {
        if (i == 3) continue;
        printf("%d ", i);
    }

    printf("\nGoto example: ");
    int k = 1;
start:
    if (k <= 3) {
        printf("%d ", k);
        k++;
        goto start;
    }
    printf("\n");
    return 0;
}
