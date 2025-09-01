#include <stdio.h>

// Function declarations
int square(int n);
int cube(int n);

int main() {
    int num;
    
    printf("Enter a number: ");
    scanf("%d", &num);
    
    printf("Square of %d = %d\n", num, square(num));
    printf("Cube of %d = %d\n", num, cube(num));
    
    return 0;
}

// Function to calculate square
int square(int n) {
    return n * n;
}

// Function to calculate cube
int cube(int n) {
    return n * n * n;
}
