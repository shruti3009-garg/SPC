#include <stdio.h>

int main(void) {
    int number, temp, digit, count = 0;
    long long reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &number);

    temp = number;
    if (temp == 0) count = 1;

    while (temp != 0) {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp /= 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse = %lld\n", number < 0 ? -reverse : reverse);
    return 0;
}
