#include <stdio.h>

int main(void) {
    char ch = 'A';
    int number = 25;
    short int small = 10;
    float decimal = 12.5f;

    printf("char: %zu byte(s)\n", sizeof(ch));
    printf("int: %zu byte(s)\n", sizeof(number));
    printf("short int: %zu byte(s)\n", sizeof(small));
    printf("float: %zu byte(s)\n", sizeof(decimal));

    printf("Addition = %d\n", 20 + 5);
    printf("Multiplication = %d\n", 20 * 5);
    return 0;
}
