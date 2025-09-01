#include <stdio.h>

int main() {
    int num1, num2;
    int sum, difference, product;
    float quotient;

    // Input two integers
    printf("Enter first integer: ");
    scanf("%d", &num1);
    printf("Enter second integer: ");
    scanf("%d", &num2);

    // Perform arithmetic operations
    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;
    
    if (num2 != 0) {
        quotient = (float)num1 / num2; // typecasting for float division
    } else {
        printf("Cannot divide by zero!\n");
        return 1;
    }

    // Display results
    printf("Sum         : %d\n", sum);
    printf("Difference  : %d\n", difference);
    printf("Product     : %d\n", product);
    printf("Quotient    : %.2f\n", quotient);

    return 0;
}
