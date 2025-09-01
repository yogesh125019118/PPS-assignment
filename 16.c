#include <stdio.h>

int main() {
    int a = 5, b = 5;
    int preResult, postResult;

    // Pre-increment: increment happens before using the value
    preResult = ++a;

    // Post-increment: increment happens after using the value
    postResult = b++;

    printf("Pre-increment example:\n");
    printf("Initial a = 5, after ++a, preResult = %d, a = %d\n", preResult, a);

    printf("\nPost-increment example:\n");
    printf("Initial b = 5, after b++, postResult = %d, b = %d\n", postResult, b);

    return 0;
}
