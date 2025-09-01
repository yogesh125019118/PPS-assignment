#include <stdio.h>

int main() {
    float floatVar;
    int intVar;

    // Input a float value
    printf("Enter a float value: ");
    scanf("%f", &floatVar);

    // Explicit type casting: float to int
    intVar = (int)floatVar;

    // Display results
    printf("Original float value: %.2f\n", floatVar);
    printf("After converting to int: %d\n", intVar);

    return 0;
}
