#include <stdio.h>

int main(void) {
    int a, b, c, maximum;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", maximum);

    int whole = 7;
    float convertedFloat = (float)whole;
    char letter = 'A';
    int convertedChar = (int)letter;
    float value = 9.8f;
    

    printf("int to float = %.2f\n", convertedFloat);
    printf("char to int (character code) = %d\n", convertedChar);
    
    return 0;
}