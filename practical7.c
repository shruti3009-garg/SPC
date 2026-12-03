#include <stdio.h>

int main(void) {
    int a = 10, b = 3;

    printf("Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a+b, a-b, a*b, a/b, a%b);
    printf("Relational: a>b = %d, a==b = %d\n", a>b, a==b);
    printf("Logical: (a>b && b>0) = %d, (a<b || b>0) = %d\n",
           (a>b && b>0), (a<b || b>0));

    int x = 5;
    x += 2;
    printf("After x += 2: %d\n", x);
    x++;
    printf("After increment: %d\n", x);
    x--;
    printf("After decrement: %d\n", x);

    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);
    printf("Left shift a<<1 = %d\n", a << 1);
    printf("Right shift a>>1 = %d\n", a >> 1);
    return 0;
}
