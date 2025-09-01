#include <stdio.h>

int main() {
    char name[50];
    int age;
    float percentage;

    // Input student details
    printf("Enter name: ");
    scanf("%[^\n]", name);  // Reads full name including spaces
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter percentage: ");
    scanf("%f", &percentage);

    // Display student details in formatted way
    printf("\n--- Student Details ---\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Percentage : %.2f%%\n", percentage);

    return 0;
}
