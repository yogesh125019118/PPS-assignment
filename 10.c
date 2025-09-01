#include <stdio.h>

int main() {
    int num1;
    float num2, sum;

    // Input integer
    printf("Enter an integer: ");
    scanf("%d", &num1);

    // Input float
    printf("Enter a float: ");
    scanf("%f", &num2);

    // Calculate sum
    sum = num1 + num2;

    // Display result
    printf("Sum of %d and %.2f = %.2f\n", num1, num2, sum);

    return 0;
}
