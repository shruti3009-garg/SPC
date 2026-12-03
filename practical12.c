#include <stdio.h>

int main(void) {
    int number, original, digit, count = 0;
    int sum = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    original = number;
    int temp = number;

    if (temp == 0) count = 1;
    for (; temp > 0; temp /= 10) count++;

    temp = number;
    for (; temp > 0; temp /= 10) {
        int power = 1;
        digit = temp % 10;
        for (int i = 0; i < count; i++) power *= digit;
        sum += power;
    }

    if (number == 0) sum = 0;
    if (sum == original) printf("%d is an Armstrong number.\n", original);
    else printf("%d is not an Armstrong number.\n", original);
    return 0;
}
