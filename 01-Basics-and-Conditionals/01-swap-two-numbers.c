/* Problem 1: Swap two numbers with and without a temporary variable. */
#include <stdio.h>

int main(void) {
    int a, b, originalA, originalB, temp;
    printf("Enter two integers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        puts("Invalid input.");
        return 1;
    }

    originalA = a;
    originalB = b;
    temp = a;
    a = b;
    b = temp;
    printf("Using temporary variable: a = %d, b = %d\n", a, b);

    /* Restore the inputs, then use a wider sum to avoid signed int overflow. */
    a = originalA;
    b = originalB;
    long long sum = (long long)a + b;
    b = (int)(sum - a);
    a = (int)(sum - b);
    printf("Using arithmetic: a = %d, b = %d\n", a, b);
    return 0;
}
