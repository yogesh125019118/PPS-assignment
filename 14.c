#include <stdio.h>

int main() {
    int num1, num2;
    int sum, difference, product, modulus;
    float division;

    // Input two numbers
    printf("Enter first integer: ");
    scanf("%d", &num1);
    printf("Enter second integer: ");
    scanf("%d", &num2);

    // Arithmetic operations
    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;
    division = (float)num1 / num2;  // typecasting for float division
    modulus = num1 % num2;

    // Display results
    printf("Sum          : %d\n", sum);
    printf("Difference   : %d\n", difference);
    printf("Product      : %d\n", product);
    printf("Division     : %.2f\n", division);
    printf("Modulus      : %d\n", modulus);

    return 0;
}
