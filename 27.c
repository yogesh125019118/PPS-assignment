#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, uppercase = 0, lowercase = 0;

    // Input a string
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);  // Read a line including spaces

    // Remove newline character if present
    str[strcspn(str, "\n")] = '\0';

    // Count uppercase and lowercase letters
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            uppercase++;
        } else if (str[i] >= 'a' && str[i] <= 'z') {
            lowercase++;
        }
    }

    // Display result
    printf("Number of uppercase letters: %d\n", uppercase);
    printf("Number of lowercase letters: %d\n", lowercase);

    return 0;
}
