#include <stdio.h>

// Defining a symbolic constant for Pi
#define PI 3.14159

int main() {
    float radius, area;

    // Input radius
    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    // Area formula: πr²
    area = PI * radius * radius;

    // Display result
    printf("Area of circle with radius %.2f = %.2f\n", radius, area);

    return 0;
}
