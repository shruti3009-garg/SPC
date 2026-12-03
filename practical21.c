#include <stdio.h>

int globalValue = 100;  

void demonstrate(void) {
    auto int automaticValue = 10;
    static int staticValue = 0;
    register int registerValue = 5;

    staticValue++;
    printf("auto = %d, static = %d, register = %d\n",
           automaticValue, staticValue, registerValue);
}

int main(void) {
    extern int globalValue;
    printf("extern refers to globalValue = %d\n", globalValue);

    demonstrate();
    demonstrate(); 
    return 0;
}
