#include <stdio.h>

int main() {
    int a, b, c, d, result;

    // Input values
    printf("Enter value of a: ");
    scanf("%d", &a);
    printf("Enter value of b: ");
    scanf("%d", &b);
    printf("Enter value of c: ");
    scanf("%d", &c);
    printf("Enter value of d: ");
    scanf("%d", &d);

    // Evaluate expression
    result = (a + b) * (c - d);

    // Display result
    printf("Result of (a + b) * (c - d) = %d\n", result);

    return 0;
}
