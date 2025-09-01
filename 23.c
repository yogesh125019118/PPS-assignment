#include <stdio.h>

int main() {
    float marks1, marks2, marks3, average;

    // Input marks
    printf("Enter marks of subject 1: ");
    scanf("%f", &marks1);
    printf("Enter marks of subject 2: ");
    scanf("%f", &marks2);
    printf("Enter marks of subject 3: ");
    scanf("%f", &marks3);

    // Calculate average
    average = (marks1 + marks2 + marks3) / 3;

    // Display result
    printf("Average marks = %.2f\n", average);

    return 0;
}
