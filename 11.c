#include <stdio.h>

int main() {
    int intVar = 10;
    float floatVar = 3.5;
    float result;

    // Implicit type conversion occurs here
    result = intVar + floatVar; // intVar is automatically converted to float

    printf("Integer value: %d\n", intVar);
    printf("Float value: %.2f\n", floatVar);
    printf("Result of int + float = %.2f\n", result);

    return 0;
}
