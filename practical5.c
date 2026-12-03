#include <stdio.h>

const float PI = 3.14159f;  // constant with file scope

int main(void) {
    int age = 18;
    float height = 1.65f;
    char grade = 'A';

    printf("Age = %d\n", age);
    printf("Height = %.2f\n", height);
    printf("Grade = %c\n", grade);
    printf("PI = %.5f\n", PI);

    return 0;
}
