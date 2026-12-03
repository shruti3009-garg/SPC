#include <stdio.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main(void) {
    int start, end;

    printf("Enter starting and ending values: ");
    scanf("%d %d", &start, &end);

    printf("Prime numbers: ");
    for (int n = start; n <= end; n++) {
        if (isPrime(n)) printf("%d ", n);
    }
    printf("\n");
    return ;
}
